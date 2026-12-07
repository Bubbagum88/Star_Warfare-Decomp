// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITooltip___ctor (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a684

void UITooltip::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0x41200000;
  *(undefined1 *)(param_1 + 0x20) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UITooltip__Awake (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a698

void UITooltip::Awake(undefined4 param_1)

{
  int iVar1;
  
  if (cRam0141c390 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccfc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc0);
    *(int *)PTR_DAT_0127ccfc = iVar1;
    cRam0141c390 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = param_1;
  return;
}



// void UITooltip__OnDestroy (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a6dc

void UITooltip::OnDestroy(void)

{
  int iVar1;
  
  if (cRam0141c394 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccfc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc0);
    *(int *)PTR_DAT_0127ccfc = iVar1;
    cRam0141c394 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = 0;
  return;
}



// void UITooltip__Start (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a720

undefined4 UITooltip::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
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
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s3;
  longlong lVar12;
  uint extraout_s3_00;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined8 unaff_d8;
  undefined4 uVar17;
  undefined8 unaff_d9;
  float fVar18;
  undefined8 unaff_d10;
  undefined8 uVar19;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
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
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  int iStack_94;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  if (cRam0141c398 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar1;
    cRam0141c398 = '\x01';
  }
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                    (param_1,*(undefined4 *)PTR_DAT_0127c6ac);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  if (*(int *)(param_1 + 0x24) != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_1c,*(int *)(param_1 + 0x24),0);
    *(undefined4 *)(param_1 + 0x38) = uStack_14;
    *(undefined8 *)(param_1 + 0x30) = uStack_1c;
    if (*(int *)(param_1 + 0x24) != 0) {
      UnityEngine.Transform::get_localScale(&uStack_28,*(int *)(param_1 + 0x24),0);
      *(undefined4 *)(param_1 + 0x44) = uStack_20;
      *(undefined8 *)(param_1 + 0x3c) = uStack_28;
      iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
      if (iVar2 == 1) {
        iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar2 == 0) goto LAB_0005e814;
        uVar1 = UnityEngine.GameObject::get_layer(iVar2,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar1 = NGUITools::FindCameraForLayer(0,uVar1,0);
        *(undefined4 *)(param_1 + 0x10) = uVar1;
      }
      uVar1 = SetAlpha(param_1,0);
      return uVar1;
    }
  }
LAB_0005e814:
  iVar2 = func_0x00e899f0();
  iVar7 = *(int *)(iVar2 + 0x48);
  if (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0xc);
    if (iVar6 < 1) {
      return extraout_s0;
    }
    uVar9 = 0;
    while (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)(iVar7 + uVar9 * 4 + 0x10);
      if (iVar7 == 0) break;
      UIWidget::get_color(&uStack_58,iVar7,0);
      uVar1 = UIWidget::set_color(iVar7,uStack_58,uStack_54,uStack_50);
      uVar9 = uVar9 + 1;
      if (iVar6 <= (int)uVar9) {
        return uVar1;
      }
      iVar7 = *(int *)(iVar2 + 0x48);
    }
  }
  iVar2 = func_0x00e899f0();
  puVar10 = &uStack_f0;
  fVar15 = *(float *)(iVar2 + 0x28);
  dVar21 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar15);
  fVar18 = *(float *)(iVar2 + 0x2c);
  uVar19 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar18);
  uVar1 = extraout_s0_00;
  if (fVar18 != fVar15) {
    uVar1 = UnityEngine.Time::get_deltaTime(0,0);
    uVar11 = FloatVectorMult(CONCAT44(uVar1,uVar1),
                             CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x1c)),2,0x20);
    uStack_f0 = 0;
    uVar1 = UnityEngine.Mathf::Lerp(0,fVar18,fVar15,(int)uVar11);
    *(undefined4 *)(iVar2 + 0x2c) = uVar1;
    uVar11 = CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x28));
    uVar20 = FloatVectorSub(CONCAT44(uVar1,uVar1),uVar11,2,0x20);
    uVar20 = FloatVectorAbsolute(uVar20,4);
    if ((float)uVar20 < fRam0005e9fc) {
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x28);
    }
    uVar11 = FloatVectorMult(uVar11,uVar11,2,0x20);
    uVar1 = SetAlpha(iVar2,(int)uVar11);
    if (*(char *)(iVar2 + 0x20) != '\0') {
      uStack_f0 = *(undefined4 *)(iVar2 + 0x44);
      uStack_ec = 0x3e800000;
      uStack_e8 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_9c,0,*(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0x40));
      UnityEngine.Vector3::get_one(&uStack_a8,0,0);
      uVar11 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x2c)),
                               0xbf000000bf000000,2,0x20);
      uStack_e8 = 0;
      uVar11 = FloatVectorAdd(uVar11,0x3fc000003fc00000,2);
      uStack_ec = (undefined4)uVar11;
      uStack_f0 = uStack_a0;
      UnityEngine.Vector3::op_Multiply(uStack_ec,&uStack_b4,0,uStack_a8,uStack_a4);
      uStack_d0 = uStack_b4;
      uStack_f0 = *(undefined4 *)(iVar2 + 0x38);
      uStack_d4 = uStack_b0;
      uStack_d8 = uStack_ac;
      uStack_e8 = uStack_98 ^ 0x80000000;
      uStack_ec = uStack_9c;
      fStack_e4 = (float)iStack_94;
      uStack_e0 = 0;
      UnityEngine.Vector3::op_Subtraction
                (&uStack_c0,0,*(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34));
      uStack_e0 = *(undefined4 *)(iVar2 + 0x2c);
      uStack_ec = *(undefined4 *)(iVar2 + 0x30);
      iVar7 = *(int *)(iVar2 + 0x34);
      fVar15 = *(float *)(iVar2 + 0x38);
      uStack_dc = 0;
      uStack_f0 = uStack_b8;
      uStack_e8 = iVar7;
      fStack_e4 = fVar15;
      UnityEngine.Vector3::Lerp(uStack_e0,&uStack_cc,0,uStack_c0,uStack_bc);
      if (*(int *)(iVar2 + 0x24) != 0) {
        uStack_f0 = 0;
        UnityEngine.Transform::set_localPosition
                  (*(int *)(iVar2 + 0x24),uStack_cc,uStack_c8,uStack_c4);
        if (*(int *)(iVar2 + 0x24) != 0) {
          uStack_f0 = 0;
          uVar1 = UnityEngine.Transform::set_localScale
                            (*(int *)(iVar2 + 0x24),uStack_d0,uStack_d4,uStack_d8);
          return uVar1;
        }
      }
      uVar1 = 0x5e9fd;
      uVar11 = func_0x00e899f0();
      iVar8 = (int)fVar15 >> 9;
      iVar6 = iStack_94;
      do {
        fVar18 = (float)((ulonglong)uVar11 >> 0x20);
        uVar9 = (uint)uVar11;
        *(undefined4 *)((int)puVar10 + -4) = uVar1;
        *(int *)((int)puVar10 + -8) = iVar8;
        *(int *)((int)puVar10 + -0xc) = iVar7;
        *(float *)((int)puVar10 + -0x10) = fVar15;
        *(int *)((int)puVar10 + -0x14) = iVar2;
        *(undefined4 *)((int)puVar10 + -0x18) = 0;
        *(uint *)((int)puVar10 + -0x1c) = uStack_98;
        *(int *)((int)puVar10 + -0x20) = iVar6;
        pdVar5 = (double *)((int)puVar10 + -0x50);
        *pdVar5 = dVar21;
        *(undefined8 *)((int)puVar10 + -0x48) = unaff_d9;
        *(undefined8 *)((int)puVar10 + -0x40) = uVar19;
        *(undefined8 *)((int)puVar10 + -0x38) = unaff_d11;
        *(undefined8 *)((int)puVar10 + -0x30) = unaff_d12;
        if (cRam0141c39c == '\0') {
          pdVar5 = (double *)0x1;
          uVar1 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar1;
          uVar1 = func_0x00e8e7f8(0x3b);
          cRam0141c39c = '\x01';
          *(undefined4 *)PTR_DAT_0127c758 = uVar1;
        }
        iVar7 = 0;
        *(undefined4 *)((int)puVar10 + -0x5c) = 0;
        *(undefined4 *)((int)puVar10 + -0x60) = 0;
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar9 + 0x14),0,0);
        uVar1 = extraout_s0_01;
        if (iVar2 != 1) {
LAB_0005eaa2:
          *(undefined4 *)(uVar9 + 0x28) = 0;
          return uVar1;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = System.String::IsNullOrEmpty(0,fVar18,0);
        uVar1 = extraout_s0_02;
        if (iVar2 != 0) goto LAB_0005eaa2;
        *(undefined4 *)(uVar9 + 0x28) = 0x3f800000;
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar9 + 0x14),0,0);
        if (iVar2 == 1) {
          uVar1 = extraout_s0_03;
          if (*(int *)(uVar9 + 0x14) != 0) {
            UILabel::set_text(*(int *)(uVar9 + 0x14),fVar18);
            goto LAB_0005eae6;
          }
        }
        else {
LAB_0005eae6:
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::get_mousePosition((undefined1 *)((int)puVar10 + -0x6c),0,0);
          uVar11 = *(undefined8 *)((int)puVar10 + -0x6c);
          *(undefined4 *)(uVar9 + 0x38) = *(undefined4 *)((int)puVar10 + -100);
          *(undefined8 *)(uVar9 + 0x30) = uVar11;
          iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar9 + 0x18),0,0);
          if (iVar2 == 1) {
            uVar1 = extraout_s0_04;
            if (*(int *)(uVar9 + 0x18) != 0) {
              iVar6 = UnityEngine.Component::get_transform(*(int *)(uVar9 + 0x18),0);
              uVar1 = extraout_s0_05;
              if (*(int *)(uVar9 + 0x14) != 0) {
                iVar7 = UnityEngine.Component::get_transform(*(int *)(uVar9 + 0x14),0);
                uVar1 = extraout_s0_06;
                if (iVar7 != 0) {
                  fVar18 = 0.0;
                  UnityEngine.Transform::get_localPosition
                            ((undefined1 *)((int)puVar10 + -0x78),iVar7,0);
                  uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                  unaff_d9 = CONCAT44(uVar4,*(undefined4 *)((int)puVar10 + -0x78));
                  dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),
                                            *(undefined4 *)((int)puVar10 + -0x74));
                  uVar1 = UnityEngine.Transform::get_localScale
                                    ((undefined1 *)((int)puVar10 + -0x84),iVar7,0);
                  if (*(int *)(uVar9 + 0x14) != 0) {
                    uVar1 = *(undefined4 *)((int)puVar10 + -0x84);
                    uVar3 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                    unaff_d11 = CONCAT44(uVar3,*(undefined4 *)((int)puVar10 + -0x80));
                    func_0x00e97d5c((undefined1 *)((int)puVar10 + -0x58),0xc);
                    (*(code *)**(undefined4 **)((int)puVar10 + -0x54))
                              ((undefined1 *)((int)puVar10 + -0x8c),
                               *(undefined4 *)((int)puVar10 + -0x58));
                    *(undefined4 *)((int)puVar10 + -0x130) = 0;
                    UnityEngine.Vector2::op_Implicit
                              ((undefined1 *)((int)puVar10 + -0x98),0,
                               *(undefined4 *)((int)puVar10 + -0x8c),
                               *(undefined4 *)((int)puVar10 + -0x88));
                    uVar11 = *(undefined8 *)((int)puVar10 + -0x98);
                    *(undefined4 *)(uVar9 + 0x44) = *(undefined4 *)((int)puVar10 + -0x90);
                    *(undefined8 *)(uVar9 + 0x3c) = uVar11;
                    uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar1),
                                             CONCAT44(extraout_s1_01,*(undefined4 *)(uVar9 + 0x3c)),
                                             2,0x20);
                    *(int *)(uVar9 + 0x3c) = (int)uVar19;
                    uVar11 = FloatVectorMult(unaff_d11,
                                             CONCAT44(extraout_s1_01,*(undefined4 *)(uVar9 + 0x40)),
                                             2,0x20);
                    uVar1 = (undefined4)uVar11;
                    *(undefined4 *)(uVar9 + 0x40) = uVar1;
                    if (*(int *)(uVar9 + 0x18) != 0) {
                      func_0x00e97d5c((undefined1 *)((int)puVar10 + -0x58),0xe);
                      uVar1 = (*(code *)**(undefined4 **)((int)puVar10 + -0x54))
                                        ((undefined1 *)((int)puVar10 + -0xa8),
                                         *(undefined4 *)((int)puVar10 + -0x58));
                      if (*(int *)(uVar9 + 0x18) != 0) {
                        unaff_d11 = CONCAT44(uVar3,*(undefined4 *)((int)puVar10 + -0xa8));
                        func_0x00e97d5c((undefined1 *)((int)puVar10 + -0x58),0xe);
                        uVar1 = (*(code *)**(undefined4 **)((int)puVar10 + -0x54))
                                          ((undefined1 *)((int)puVar10 + -0xb8),
                                           *(undefined4 *)((int)puVar10 + -0x58));
                        if (*(int *)(uVar9 + 0x18) != 0) {
                          unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                               *(undefined4 *)((int)puVar10 + -0xb0));
                          func_0x00e97d5c((undefined1 *)((int)puVar10 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)puVar10 + -0x54))
                                    ((undefined1 *)((int)puVar10 + -200),
                                     *(undefined4 *)((int)puVar10 + -0x58));
                          uVar20 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                          uVar11 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1_02,
                                                                    *(undefined4 *)
                                                                     ((int)puVar10 + -200)),2,0x20);
                          uVar11 = FloatVectorAdd(uVar11,uVar11,2);
                          uVar11 = FloatVectorAdd(uVar20,uVar11,2);
                          uVar11 = FloatVectorAdd(uVar19,uVar11,2);
                          uVar1 = (undefined4)uVar11;
                          *(undefined4 *)(uVar9 + 0x3c) = uVar1;
                          if (*(int *)(uVar9 + 0x18) != 0) {
                            unaff_d9 = CONCAT44(uVar4,*(undefined4 *)(uVar9 + 0x40));
                            func_0x00e97d5c((undefined1 *)((int)puVar10 + -0x58),0xe);
                            uVar1 = (*(code *)**(undefined4 **)((int)puVar10 + -0x54))
                                              ((undefined1 *)((int)puVar10 + -0xd8),
                                               *(undefined4 *)((int)puVar10 + -0x58));
                            if (*(int *)(uVar9 + 0x18) != 0) {
                              uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),
                                                *(undefined4 *)((int)puVar10 + -0xd4));
                              func_0x00e97d5c((undefined1 *)((int)puVar10 + -0x58),0xe);
                              uVar1 = (*(code *)**(undefined4 **)((int)puVar10 + -0x54))
                                                ((undefined1 *)((int)puVar10 + -0xe8),
                                                 *(undefined4 *)((int)puVar10 + -0x58));
                              if (*(int *)(uVar9 + 0x18) != 0) {
                                unaff_d11 = CONCAT44(uVar3,*(undefined4 *)((int)puVar10 + -0xdc));
                                func_0x00e97d5c((undefined1 *)((int)puVar10 + -0x58),0xe);
                                (*(code *)**(undefined4 **)((int)puVar10 + -0x54))
                                          ((undefined1 *)((int)puVar10 + -0xf8),
                                           *(undefined4 *)((int)puVar10 + -0x58));
                                uVar11 = FloatVectorNeg(dVar21,2,2);
                                uVar20 = FloatVectorAdd(uVar19,unaff_d11,2);
                                uVar11 = FloatVectorSub(uVar11,CONCAT44(extraout_s1_03,
                                                                        *(undefined4 *)
                                                                         ((int)puVar10 + -0xf4)),2,
                                                        0x20);
                                uVar11 = FloatVectorAdd(uVar11,uVar11,2);
                                uVar11 = FloatVectorAdd(uVar20,uVar11,2);
                                uVar11 = FloatVectorAdd(unaff_d9,uVar11,2);
                                uVar1 = (undefined4)uVar11;
                                *(undefined4 *)(uVar9 + 0x40) = uVar1;
                                *(undefined4 *)(uVar9 + 0x44) = 0x3f800000;
                                if (iVar6 != 0) {
                                  uVar4 = *(undefined4 *)(uVar9 + 0x3c);
                                  *(undefined4 *)((int)puVar10 + -0x130) = 0;
                                  UnityEngine.Transform::set_localScale
                                            (iVar6,uVar4,uVar1,0x3f800000);
                                  goto LAB_0005ed00;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_0005ed00:
            iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar9 + 0x10),0,0);
            uVar1 = (undefined4)((ulonglong)dVar21 >> 0x20);
            fVar15 = *(float *)(uVar9 + 0x30);
            uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (iVar2 != 1) {
              uVar17 = *(undefined4 *)(uVar9 + 0x3c);
              uVar3 = UnityEngine.Screen::get_width(0,0);
              uVar19 = FloatVectorAdd(CONCAT44(uVar1,fVar15),CONCAT44(uVar4,uVar17),2);
              lVar12 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
              if ((float)lVar12 < (float)uVar19) {
                uVar4 = UnityEngine.Screen::get_width(0,0);
                lVar12 = (ulonglong)extraout_s3_00 << 0x20;
                uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_06,*(undefined4 *)(uVar9 + 0x3c)
                                                       ),2,0x20);
                *(int *)(uVar9 + 0x30) = (int)uVar19;
              }
              uVar19 = FloatVectorSub(CONCAT44((int)((ulonglong)lVar12 >> 0x20),
                                               *(undefined4 *)(uVar9 + 0x34)),
                                      CONCAT44((int)((ulonglong)uVar19 >> 0x20),
                                               *(undefined4 *)(uVar9 + 0x40)),2,0x20);
              if ((float)uVar19 < 0.0) {
                *(undefined4 *)(uVar9 + 0x34) = *(undefined4 *)(uVar9 + 0x40);
              }
              uVar3 = *(undefined4 *)(uVar9 + 0x30);
              uVar4 = UnityEngine.Screen::get_width(0,0);
              uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
              uVar19 = FloatVectorSub(CONCAT44(uVar1,uVar3),uVar19,2,0x20);
              *(int *)(uVar9 + 0x30) = (int)uVar19;
              uVar3 = *(undefined4 *)(uVar9 + 0x34);
              uVar4 = UnityEngine.Screen::get_height((int)uVar19,0,0);
              uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
              uVar19 = FloatVectorSub(CONCAT44(uVar1,uVar3),uVar19,2,0x20);
              *(int *)(uVar9 + 0x34) = (int)uVar19;
              return (int)uVar19;
            }
            uVar3 = UnityEngine.Screen::get_width(0,0);
            uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar3 = UnityEngine.Mathf::Clamp01(0,fVar15 / (float)uVar11,0);
            *(undefined4 *)(uVar9 + 0x30) = uVar3;
            fVar15 = *(float *)(uVar9 + 0x34);
            dVar21 = (double)CONCAT44(uVar1,fVar15);
            uVar1 = UnityEngine.Screen::get_height(0,0);
            uVar11 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
            uVar1 = UnityEngine.Mathf::Clamp01(0,fVar15 / (float)uVar11,0);
            *(undefined4 *)(uVar9 + 0x34) = uVar1;
            uVar1 = extraout_s0_07;
            if (*(int *)(uVar9 + 0x10) != 0) {
              fVar15 = (float)UnityEngine.Camera::get_orthographicSize(*(int *)(uVar9 + 0x10),0);
              fVar18 = fVar15;
              uVar1 = extraout_s0_08;
              if (*(int *)(uVar9 + 0x24) != 0) {
                iVar2 = UnityEngine.Transform::get_parent(*(int *)(uVar9 + 0x24),0);
                uVar1 = extraout_s0_09;
                if (iVar2 != 0) {
                  UnityEngine.Transform::get_lossyScale
                            ((undefined1 *)((int)puVar10 + -0x104),iVar2,0);
                  fVar18 = *(float *)((int)puVar10 + -0x100);
                  uVar1 = UnityEngine.Screen::get_height(0,0);
                  uVar11 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
                  unaff_d9 = CONCAT44(uVar4,*(undefined4 *)(uVar9 + 0x3c));
                  uVar11 = FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
                  dVar21 = (double)CONCAT44(fVar15,(float)uVar11 / (fVar15 / fVar18));
                  fVar18 = (float)UnityEngine.Screen::get_width(0,0);
                  uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(uVar9 + 0x40));
                  uVar1 = UnityEngine.Screen::get_height(0,0);
                  uVar11 = FixedToFP(CONCAT44(fVar18,fVar18),0,0,0,0x20);
                  uVar20 = FloatVectorMult(dVar21,unaff_d9,2,0x20);
                  uVar13 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
                  uVar14 = FloatVectorMult(dVar21,uVar19,2,0x20);
                  UnityEngine.Vector2::_ctor
                            ((undefined1 *)((int)puVar10 + -0x60),(float)uVar20 / (float)uVar11,
                             (float)uVar14 / (float)uVar13,0);
                  uVar11 = FloatVectorSub(0x3f8000003f800000,
                                          CONCAT44(extraout_s1_04,
                                                   *(undefined4 *)((int)puVar10 + -0x60)),2,0x20);
                  uVar1 = UnityEngine.Mathf::Min(0,*(undefined4 *)(uVar9 + 0x30),(int)uVar11,0);
                  *(undefined4 *)(uVar9 + 0x30) = uVar1;
                  uVar1 = UnityEngine.Mathf::Max
                                    (0,*(undefined4 *)(uVar9 + 0x34),
                                     *(undefined4 *)((int)puVar10 + -0x5c),0);
                  *(undefined4 *)(uVar9 + 0x34) = uVar1;
                  iVar2 = *(int *)(uVar9 + 0x10);
                  uVar1 = extraout_s0_10;
                  if (iVar2 != 0) {
                    uVar1 = *(undefined4 *)(uVar9 + 0x30);
                    fVar18 = *(float *)(uVar9 + 0x24);
                    *(undefined4 *)((int)puVar10 + -0x130) = *(undefined4 *)(uVar9 + 0x38);
                    *(undefined4 *)((int)puVar10 + -300) = 0;
                    uVar1 = UnityEngine.Camera::ViewportToWorldPoint
                                      ((undefined1 *)((int)puVar10 + -0x110),iVar2,uVar1);
                    if (fVar18 != 0.0) {
                      *(undefined4 *)((int)puVar10 + -0x130) = 0;
                      uVar1 = UnityEngine.Transform::set_position
                                        (fVar18,*(undefined4 *)((int)puVar10 + -0x110),
                                         *(undefined4 *)((int)puVar10 + -0x10c),
                                         *(undefined4 *)((int)puVar10 + -0x108));
                      if (*(int *)(uVar9 + 0x24) != 0) {
                        pdVar5 = (double *)(uVar9 + 0x30);
                        UnityEngine.Transform::get_localPosition
                                  ((undefined1 *)((int)puVar10 + -0x11c),*(int *)(uVar9 + 0x24),0);
                        dVar21 = *(double *)((int)puVar10 + -0x11c);
                        *(undefined4 *)(uVar9 + 0x38) = *(undefined4 *)((int)puVar10 + -0x114);
                        *pdVar5 = dVar21;
                        fVar16 = *(float *)pdVar5;
                        dVar21 = (double)CONCAT44(fVar15,fVar16);
                        dVar22 = (double)func_0x00e0c234(SUB84((double)fVar16,0),
                                                         (int)((ulonglong)(double)fVar16 >> 0x20),
                                                         (undefined1 *)((int)puVar10 + -0x58));
                        if (0.0 <= fVar16) {
                          if (dVar22 == 0.5) {
                            dVar21 = *(double *)((int)puVar10 + -0x58);
                            func_0x00e0c230(SUB84(dVar21,0),(int)((ulonglong)dVar21 >> 0x20));
                            uVar11 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)dVar21),
                                                    0x3f8000003f800000,2);
                            uVar1 = (undefined4)uVar11;
                          }
                          else {
                            uVar11 = FloatVectorAdd(dVar21,0x3f0000003f000000,2);
                            uVar1 = func_0x00e0c228((int)uVar11);
                          }
                        }
                        else if (dVar22 == -0.5) {
                          dVar21 = *(double *)((int)puVar10 + -0x58);
                          func_0x00e0c230(SUB84(dVar21,0),(int)((ulonglong)dVar21 >> 0x20));
                          uVar11 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar21),
                                                  0xbf800000bf800000,2);
                          uVar1 = (undefined4)uVar11;
                        }
                        else {
                          uVar11 = FloatVectorAdd(dVar21,0xbf000000bf000000,2);
                          uVar1 = func_0x00e0c22c((int)uVar11);
                        }
                        *(undefined4 *)(uVar9 + 0x30) = uVar1;
                        fVar15 = *(float *)(uVar9 + 0x34);
                        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),fVar15);
                        dVar22 = (double)func_0x00e0c234(uVar1,SUB84((double)fVar15,0),
                                                         (int)((ulonglong)(double)fVar15 >> 0x20),
                                                         (undefined1 *)((int)puVar10 + -0x58));
                        if (0.0 <= fVar15) {
                          if (dVar22 == 0.5) {
                            dVar21 = *(double *)((int)puVar10 + -0x58);
                            func_0x00e0c230(SUB84(dVar21,0),(int)((ulonglong)dVar21 >> 0x20));
                            uVar11 = FloatVectorAdd(CONCAT44(extraout_s1_09,(float)dVar21),
                                                    0x3f8000003f800000,2);
                            uVar1 = (undefined4)uVar11;
                          }
                          else {
                            uVar11 = FloatVectorAdd(dVar21,0x3f0000003f000000,2);
                            uVar1 = func_0x00e0c228((int)uVar11);
                          }
                        }
                        else if (dVar22 == -0.5) {
                          dVar21 = *(double *)((int)puVar10 + -0x58);
                          func_0x00e0c230(SUB84(dVar21,0),(int)((ulonglong)dVar21 >> 0x20));
                          uVar11 = FloatVectorAdd(CONCAT44(extraout_s1_08,(float)dVar21),
                                                  0xbf800000bf800000,2);
                          uVar1 = (undefined4)uVar11;
                        }
                        else {
                          uVar11 = FloatVectorAdd(dVar21,0xbf000000bf000000,2);
                          uVar1 = func_0x00e0c22c((int)uVar11);
                        }
                        *(undefined4 *)(uVar9 + 0x34) = uVar1;
                        iVar2 = *(int *)(uVar9 + 0x24);
                        if (iVar2 != 0) {
                          uVar4 = *(undefined4 *)(uVar9 + 0x30);
                          uVar3 = *(undefined4 *)(uVar9 + 0x38);
                          *(undefined4 *)((int)puVar10 + -0x130) = 0;
                          uVar1 = UnityEngine.Transform::set_localPosition(iVar2,uVar4,uVar1,uVar3);
                          return uVar1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0(uVar1);
        *(undefined4 *)((int)puVar10 + -0x134) = 0x5f0b7;
        *(undefined1 **)((int)puVar10 + -0x138) = (undefined1 *)((int)puVar10 + -8);
        *(float *)((int)puVar10 + -0x13c) = fVar18;
        *(int *)((int)puVar10 + -0x140) = (int)pdVar5;
        if (cRam0141c3a0 == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127ccfc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0xc0);
          *(int *)PTR_DAT_0127ccfc = iVar2;
          cRam0141c3a0 = '\x01';
        }
        iVar2 = UnityEngine.Object::op_Inequality(0,**(undefined4 **)(iVar2 + 0x50),0,0);
        if (iVar2 != 1) {
          return extraout_s0_11;
        }
        uVar11 = CONCAT44(extraout_r1,**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50));
        if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
          iVar2 = func_0x00e899f0();
          *(undefined4 *)(iVar2 + 0x1c) = 0x3f800000;
          *(undefined4 *)((int)puVar10 + -0x144) = 0x5f12f;
          *(undefined1 **)((int)puVar10 + -0x148) = (undefined1 *)((int)puVar10 + -0x138);
          *(undefined4 *)((int)puVar10 + -0x14c) = 0x141c3a0;
          *(undefined4 *)((int)puVar10 + -0x150) = extraout_r1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (*pcRam014249f4)(iVar2);
          return uVar1;
        }
        iVar2 = *(int *)((int)puVar10 + -0x140);
        fVar15 = *(float *)((int)puVar10 + -0x13c);
        iVar8 = *(int *)((int)puVar10 + -0x138);
        uVar1 = *(undefined4 *)((int)puVar10 + -0x134);
        puVar10 = (undefined4 *)((int)puVar10 + -0x130);
        uStack_98 = uVar9;
      } while( true );
    }
  }
  return uVar1;
}



// void UITooltip__SetAlpha (UITooltip_o* __this, float val, const MethodInfo* method);
// RVA 0x5a818

undefined4 UITooltip::SetAlpha(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float extraout_r1;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  uint uVar12;
  double *pdVar13;
  float fVar14;
  undefined4 uVar15;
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
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s3;
  longlong lVar17;
  uint extraout_s3_00;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 unaff_d8;
  undefined4 uVar21;
  double unaff_d9;
  float fVar22;
  undefined8 unaff_d10;
  double dVar23;
  double unaff_d11;
  double unaff_d12;
  undefined8 uVar24;
  double dVar25;
  double dVar26;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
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
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar10 = *(int *)(param_2 + 0x48);
  if (iVar10 != 0) {
    iVar8 = *(int *)(iVar10 + 0xc);
    if (iVar8 < 1) {
      return param_1;
    }
    uVar12 = 0;
    while (iVar10 != 0) {
      if (*(uint *)(iVar10 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar10 + uVar12 * 4 + 0x10);
      if (iVar10 == 0) break;
      UIWidget::get_color(&uStack_30,iVar10,0);
      uVar15 = UIWidget::set_color(iVar10,uStack_30,uStack_2c,uStack_28);
      uVar12 = uVar12 + 1;
      if (iVar8 <= (int)uVar12) {
        return uVar15;
      }
      iVar10 = *(int *)(param_2 + 0x48);
    }
  }
  fVar1 = (float)func_0x00e899f0();
  pdVar13 = (double *)&uStack_c8;
  fVar20 = *(float *)((int)fVar1 + 0x28);
  dVar26 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar20);
  fVar22 = *(float *)((int)fVar1 + 0x2c);
  dVar23 = (double)CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar22);
  uVar15 = extraout_s0;
  if (fVar22 != fVar20) {
    uVar15 = UnityEngine.Time::get_deltaTime(0,0);
    uVar16 = FloatVectorMult(CONCAT44(uVar15,uVar15),
                             CONCAT44(extraout_s1,*(undefined4 *)((int)fVar1 + 0x1c)),2,0x20);
    uStack_c8 = 0;
    uVar15 = UnityEngine.Mathf::Lerp(0,fVar22,fVar20,(int)uVar16);
    *(undefined4 *)((int)fVar1 + 0x2c) = uVar15;
    uVar16 = CONCAT44(extraout_s3,*(undefined4 *)((int)fVar1 + 0x28));
    uVar24 = FloatVectorSub(CONCAT44(uVar15,uVar15),uVar16,2,0x20);
    uVar24 = FloatVectorAbsolute(uVar24,4);
    if ((float)uVar24 < fRam0005e9fc) {
      *(undefined4 *)((int)fVar1 + 0x2c) = *(undefined4 *)((int)fVar1 + 0x28);
    }
    uVar16 = FloatVectorMult(uVar16,uVar16,2,0x20);
    uVar15 = SetAlpha(fVar1,(int)uVar16);
    if (*(char *)((int)fVar1 + 0x20) != '\0') {
      uStack_c8 = *(undefined4 *)((int)fVar1 + 0x44);
      uStack_c4 = 0x3e800000;
      fStack_c0 = 0.0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_74,0,*(undefined4 *)((int)fVar1 + 0x3c),*(undefined4 *)((int)fVar1 + 0x40))
      ;
      UnityEngine.Vector3::get_one(&uStack_80,0,0);
      uVar16 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)((int)fVar1 + 0x2c)),
                               0xbf000000bf000000,2,0x20);
      fStack_c0 = 0.0;
      uVar16 = FloatVectorAdd(uVar16,0x3fc000003fc00000,2);
      uStack_c4 = (undefined4)uVar16;
      uStack_c8 = uStack_78;
      UnityEngine.Vector3::op_Multiply(uStack_c4,&uStack_8c,0,uStack_80,uStack_7c);
      uStack_a8 = uStack_8c;
      uStack_c8 = *(undefined4 *)((int)fVar1 + 0x38);
      uStack_ac = uStack_88;
      uStack_b0 = uStack_84;
      fStack_c0 = -fStack_70;
      uStack_c4 = uStack_74;
      fStack_bc = fStack_6c;
      uStack_b8 = 0;
      UnityEngine.Vector3::op_Subtraction
                (&uStack_98,0,*(undefined4 *)((int)fVar1 + 0x30),*(undefined4 *)((int)fVar1 + 0x34))
      ;
      uStack_b8 = *(undefined4 *)((int)fVar1 + 0x2c);
      uStack_c4 = *(undefined4 *)((int)fVar1 + 0x30);
      fVar20 = *(float *)((int)fVar1 + 0x34);
      fVar22 = *(float *)((int)fVar1 + 0x38);
      uStack_b4 = 0;
      uStack_c8 = uStack_90;
      fStack_c0 = fVar20;
      fStack_bc = fVar22;
      UnityEngine.Vector3::Lerp(uStack_b8,&uStack_a4,0,uStack_98,uStack_94);
      if (*(int *)((int)fVar1 + 0x24) != 0) {
        uStack_c8 = 0;
        UnityEngine.Transform::set_localPosition
                  (*(int *)((int)fVar1 + 0x24),uStack_a4,uStack_a0,uStack_9c);
        if (*(int *)((int)fVar1 + 0x24) != 0) {
          uStack_c8 = 0;
          uVar15 = UnityEngine.Transform::set_localScale
                             (*(int *)((int)fVar1 + 0x24),uStack_a8,uStack_ac,uStack_b0);
          return uVar15;
        }
      }
      fVar14 = 5.43117e-40;
      uVar16 = func_0x00e899f0();
      fVar11 = (float)((int)fVar22 >> 9);
      fVar3 = fStack_6c;
      do {
        fVar9 = (float)((ulonglong)uVar16 >> 0x20);
        fVar2 = (float)uVar16;
        *(float *)((int)pdVar13 + -4) = fVar14;
        *(float *)(pdVar13 + -1) = fVar11;
        *(float *)((int)pdVar13 + -0xc) = fVar20;
        *(float *)(pdVar13 + -2) = fVar22;
        *(float *)((int)pdVar13 + -0x14) = fVar1;
        *(float *)(pdVar13 + -3) = 0.0;
        *(float *)((int)pdVar13 + -0x1c) = fStack_70;
        *(float *)(pdVar13 + -4) = fVar3;
        pdVar6 = (double *)((uint)(pdVar13 + -9) & 0xfffffff0);
        *pdVar6 = dVar26;
        pdVar6[1] = unaff_d9;
        pdVar6[2] = dVar23;
        pdVar6[3] = unaff_d11;
        pdVar6[4] = unaff_d12;
        pdVar7 = pdVar6;
        if (cRam0141c39c == '\0') {
          pdVar7 = (double *)0x1;
          uVar15 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar15;
          uVar15 = func_0x00e8e7f8(0x3b);
          cRam0141c39c = '\x01';
          *(undefined4 *)PTR_DAT_0127c758 = uVar15;
        }
        fVar20 = 0.0;
        *(float *)((int)pdVar6 - 0xc) = 0.0;
        *(float *)(pdVar6 + -2) = 0.0;
        iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)fVar2 + 0x14),0,0);
        uVar15 = extraout_s0_00;
        if (iVar10 != 1) {
LAB_0005eaa2:
          *(undefined4 *)((int)fVar2 + 0x28) = 0;
          return uVar15;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = System.String::IsNullOrEmpty(0,fVar9,0);
        uVar15 = extraout_s0_01;
        if (iVar10 != 0) goto LAB_0005eaa2;
        *(undefined4 *)((int)fVar2 + 0x28) = 0x3f800000;
        iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)fVar2 + 0x14),0,0);
        if (iVar10 == 1) {
          uVar15 = extraout_s0_02;
          if (*(int *)((int)fVar2 + 0x14) != 0) {
            UILabel::set_text(*(int *)((int)fVar2 + 0x14),fVar9);
            goto LAB_0005eae6;
          }
        }
        else {
LAB_0005eae6:
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::get_mousePosition((float *)((int)pdVar6 - 0x1c),0,0);
          uVar16 = *(undefined8 *)((int)pdVar6 - 0x1c);
          *(float *)((int)fVar2 + 0x38) = *(float *)((int)pdVar6 - 0x14);
          *(undefined8 *)((int)fVar2 + 0x30) = uVar16;
          iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)fVar2 + 0x18),0,0);
          if (iVar10 == 1) {
            uVar15 = extraout_s0_03;
            if (*(int *)((int)fVar2 + 0x18) != 0) {
              fVar3 = (float)UnityEngine.Component::get_transform(*(int *)((int)fVar2 + 0x18),0);
              uVar15 = extraout_s0_04;
              if (*(int *)((int)fVar2 + 0x14) != 0) {
                fVar20 = (float)UnityEngine.Component::get_transform(*(int *)((int)fVar2 + 0x14),0);
                uVar15 = extraout_s0_05;
                if (fVar20 != 0.0) {
                  fVar9 = 0.0;
                  UnityEngine.Transform::get_localPosition(pdVar6 + -5,fVar20,0);
                  uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                  unaff_d9 = (double)CONCAT44(uVar5,*(float *)(pdVar6 + -5));
                  dVar26 = (double)CONCAT44((int)((ulonglong)dVar26 >> 0x20),
                                            *(float *)((int)pdVar6 - 0x24));
                  uVar15 = UnityEngine.Transform::get_localScale
                                     ((float *)((int)pdVar6 - 0x34),fVar20,0);
                  if (*(int *)((int)fVar2 + 0x14) != 0) {
                    fVar22 = *(float *)((int)pdVar6 - 0x34);
                    uVar4 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                    unaff_d11 = (double)CONCAT44(uVar4,*(float *)(pdVar6 + -6));
                    func_0x00e97d5c(pdVar6 + -1,0xc);
                    (*(code *)**(undefined4 **)((int)pdVar6 - 4))
                              ((float *)((int)pdVar6 - 0x3c),*(float *)(pdVar6 + -1));
                    fVar1 = *(float *)((int)pdVar6 - 0x3c);
                    *(undefined4 *)(pdVar6 + -0x1c) = 0;
                    UnityEngine.Vector2::op_Implicit(pdVar6 + -9,0,fVar1,*(float *)(pdVar6 + -7));
                    dVar25 = pdVar6[-9];
                    *(float *)((int)fVar2 + 0x44) = *(float *)(pdVar6 + -8);
                    *(double *)((int)fVar2 + 0x3c) = dVar25;
                    dVar23 = (double)FloatVectorMult(CONCAT44((int)((ulonglong)dVar23 >> 0x20),
                                                              fVar22),
                                                     CONCAT44(extraout_s1_01,
                                                              *(undefined4 *)((int)fVar2 + 0x3c)),2,
                                                     0x20);
                    *(int *)((int)fVar2 + 0x3c) = SUB84(dVar23,0);
                    uVar16 = FloatVectorMult(unaff_d11,
                                             CONCAT44(extraout_s1_01,
                                                      *(undefined4 *)((int)fVar2 + 0x40)),2,0x20);
                    uVar15 = (undefined4)uVar16;
                    *(undefined4 *)((int)fVar2 + 0x40) = uVar15;
                    if (*(int *)((int)fVar2 + 0x18) != 0) {
                      func_0x00e97d5c(pdVar6 + -1,0xe);
                      uVar15 = (*(code *)**(undefined4 **)((int)pdVar6 - 4))
                                         (pdVar6 + -0xb,*(float *)(pdVar6 + -1));
                      if (*(int *)((int)fVar2 + 0x18) != 0) {
                        unaff_d11 = (double)CONCAT44(uVar4,*(float *)(pdVar6 + -0xb));
                        func_0x00e97d5c(pdVar6 + -1,0xe);
                        uVar15 = (*(code *)**(undefined4 **)((int)pdVar6 - 4))
                                           (pdVar6 + -0xd,*(float *)(pdVar6 + -1));
                        if (*(int *)((int)fVar2 + 0x18) != 0) {
                          unaff_d12 = (double)CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                                       *(float *)(pdVar6 + -0xc));
                          func_0x00e97d5c(pdVar6 + -1,0xe);
                          (*(code *)**(undefined4 **)((int)pdVar6 - 4))
                                    (pdVar6 + -0xf,*(float *)(pdVar6 + -1));
                          uVar24 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                          uVar16 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1_02,
                                                                    *(float *)(pdVar6 + -0xf)),2,
                                                  0x20);
                          uVar16 = FloatVectorAdd(uVar16,uVar16,2);
                          uVar16 = FloatVectorAdd(uVar24,uVar16,2);
                          uVar16 = FloatVectorAdd(dVar23,uVar16,2);
                          uVar15 = (undefined4)uVar16;
                          *(undefined4 *)((int)fVar2 + 0x3c) = uVar15;
                          if (*(int *)((int)fVar2 + 0x18) != 0) {
                            unaff_d9 = (double)CONCAT44(uVar5,*(undefined4 *)((int)fVar2 + 0x40));
                            func_0x00e97d5c(pdVar6 + -1,0xe);
                            uVar15 = (*(code *)**(undefined4 **)((int)pdVar6 - 4))
                                               (pdVar6 + -0x11,*(float *)(pdVar6 + -1));
                            if (*(int *)((int)fVar2 + 0x18) != 0) {
                              dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),
                                                        *(float *)((int)pdVar6 - 0x84));
                              func_0x00e97d5c(pdVar6 + -1,0xe);
                              uVar15 = (*(code *)**(undefined4 **)((int)pdVar6 - 4))
                                                 (pdVar6 + -0x13,*(float *)(pdVar6 + -1));
                              if (*(int *)((int)fVar2 + 0x18) != 0) {
                                unaff_d11 = (double)CONCAT44(uVar4,*(float *)((int)pdVar6 - 0x8c));
                                func_0x00e97d5c(pdVar6 + -1,0xe);
                                (*(code *)**(undefined4 **)((int)pdVar6 - 4))
                                          (pdVar6 + -0x15,*(float *)(pdVar6 + -1));
                                uVar16 = FloatVectorNeg(dVar26,2,2);
                                uVar24 = FloatVectorAdd(dVar23,unaff_d11,2);
                                uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_03,
                                                                        *(float *)((int)pdVar6 -
                                                                                  0xa4)),2,0x20);
                                uVar16 = FloatVectorAdd(uVar16,uVar16,2);
                                uVar16 = FloatVectorAdd(uVar24,uVar16,2);
                                uVar16 = FloatVectorAdd(unaff_d9,uVar16,2);
                                uVar15 = (undefined4)uVar16;
                                *(undefined4 *)((int)fVar2 + 0x40) = uVar15;
                                *(undefined4 *)((int)fVar2 + 0x44) = 0x3f800000;
                                if (fVar3 != 0.0) {
                                  uVar5 = *(undefined4 *)((int)fVar2 + 0x3c);
                                  *(undefined4 *)(pdVar6 + -0x1c) = 0;
                                  UnityEngine.Transform::set_localScale
                                            (fVar3,uVar5,uVar15,0x3f800000);
                                  goto LAB_0005ed00;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_0005ed00:
            iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)fVar2 + 0x10),0,0);
            uVar15 = (undefined4)((ulonglong)dVar26 >> 0x20);
            fVar1 = *(float *)((int)fVar2 + 0x30);
            uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (iVar10 != 1) {
              uVar21 = *(undefined4 *)((int)fVar2 + 0x3c);
              uVar4 = UnityEngine.Screen::get_width(0,0);
              uVar16 = FloatVectorAdd(CONCAT44(uVar15,fVar1),CONCAT44(uVar5,uVar21),2);
              lVar17 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              if ((float)lVar17 < (float)uVar16) {
                uVar5 = UnityEngine.Screen::get_width(0,0);
                lVar17 = (ulonglong)extraout_s3_00 << 0x20;
                uVar16 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_06,
                                                        *(undefined4 *)((int)fVar2 + 0x3c)),2,0x20);
                *(int *)((int)fVar2 + 0x30) = (int)uVar16;
              }
              uVar16 = FloatVectorSub(CONCAT44((int)((ulonglong)lVar17 >> 0x20),
                                               *(undefined4 *)((int)fVar2 + 0x34)),
                                      CONCAT44((int)((ulonglong)uVar16 >> 0x20),
                                               *(undefined4 *)((int)fVar2 + 0x40)),2,0x20);
              if ((float)uVar16 < 0.0) {
                *(undefined4 *)((int)fVar2 + 0x34) = *(undefined4 *)((int)fVar2 + 0x40);
              }
              uVar4 = *(undefined4 *)((int)fVar2 + 0x30);
              uVar5 = UnityEngine.Screen::get_width(0,0);
              uVar16 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
              uVar16 = FloatVectorSub(CONCAT44(uVar15,uVar4),uVar16,2,0x20);
              *(int *)((int)fVar2 + 0x30) = (int)uVar16;
              uVar4 = *(undefined4 *)((int)fVar2 + 0x34);
              uVar5 = UnityEngine.Screen::get_height((int)uVar16,0,0);
              uVar16 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
              uVar16 = FloatVectorSub(CONCAT44(uVar15,uVar4),uVar16,2,0x20);
              *(int *)((int)fVar2 + 0x34) = (int)uVar16;
              return (int)uVar16;
            }
            uVar4 = UnityEngine.Screen::get_width(0,0);
            uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar4 = UnityEngine.Mathf::Clamp01(0,fVar1 / (float)uVar16,0);
            *(undefined4 *)((int)fVar2 + 0x30) = uVar4;
            fVar1 = *(float *)((int)fVar2 + 0x34);
            dVar26 = (double)CONCAT44(uVar15,fVar1);
            uVar15 = UnityEngine.Screen::get_height(0,0);
            uVar16 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
            uVar15 = UnityEngine.Mathf::Clamp01(0,fVar1 / (float)uVar16,0);
            *(undefined4 *)((int)fVar2 + 0x34) = uVar15;
            uVar15 = extraout_s0_06;
            if (*(int *)((int)fVar2 + 0x10) != 0) {
              fVar1 = (float)UnityEngine.Camera::get_orthographicSize(*(int *)((int)fVar2 + 0x10),0)
              ;
              fVar9 = fVar1;
              uVar15 = extraout_s0_07;
              if (*(int *)((int)fVar2 + 0x24) != 0) {
                iVar10 = UnityEngine.Transform::get_parent(*(int *)((int)fVar2 + 0x24),0);
                uVar15 = extraout_s0_08;
                if (iVar10 != 0) {
                  UnityEngine.Transform::get_lossyScale((float *)((int)pdVar6 - 0xb4),iVar10,0);
                  fVar22 = *(float *)(pdVar6 + -0x16);
                  uVar15 = UnityEngine.Screen::get_height(0,0);
                  uVar16 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  unaff_d9 = (double)CONCAT44(uVar5,*(undefined4 *)((int)fVar2 + 0x3c));
                  uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
                  dVar26 = (double)CONCAT44(fVar1,(float)uVar16 / (fVar1 / fVar22));
                  fVar9 = (float)UnityEngine.Screen::get_width(0,0);
                  dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),
                                            *(undefined4 *)((int)fVar2 + 0x40));
                  uVar15 = UnityEngine.Screen::get_height(0,0);
                  uVar16 = FixedToFP(CONCAT44(fVar9,fVar9),0,0,0,0x20);
                  uVar24 = FloatVectorMult(dVar26,unaff_d9,2,0x20);
                  uVar18 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  uVar19 = FloatVectorMult(dVar26,dVar23,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (pdVar6 + -2,(float)uVar24 / (float)uVar16,(float)uVar19 / (float)uVar18
                             ,0);
                  uVar16 = FloatVectorSub(0x3f8000003f800000,
                                          CONCAT44(extraout_s1_04,*(float *)(pdVar6 + -2)),2,0x20);
                  uVar15 = UnityEngine.Mathf::Min
                                     (0,*(undefined4 *)((int)fVar2 + 0x30),(int)uVar16,0);
                  *(undefined4 *)((int)fVar2 + 0x30) = uVar15;
                  uVar15 = UnityEngine.Mathf::Max
                                     (0,*(undefined4 *)((int)fVar2 + 0x34),
                                      *(float *)((int)pdVar6 - 0xc),0);
                  *(undefined4 *)((int)fVar2 + 0x34) = uVar15;
                  iVar10 = *(int *)((int)fVar2 + 0x10);
                  uVar15 = extraout_s0_09;
                  if (iVar10 != 0) {
                    uVar15 = *(undefined4 *)((int)fVar2 + 0x30);
                    fVar9 = *(float *)((int)fVar2 + 0x24);
                    *(undefined4 *)(pdVar6 + -0x1c) = *(undefined4 *)((int)fVar2 + 0x38);
                    *(float *)((int)pdVar6 - 0xdc) = 0.0;
                    uVar15 = UnityEngine.Camera::ViewportToWorldPoint(pdVar6 + -0x18,iVar10,uVar15);
                    if (fVar9 != 0.0) {
                      fVar22 = *(float *)((int)pdVar6 - 0xbc);
                      *(undefined4 *)(pdVar6 + -0x1c) = 0;
                      uVar15 = UnityEngine.Transform::set_position
                                         (fVar9,*(float *)(pdVar6 + -0x18),fVar22,
                                          *(float *)(pdVar6 + -0x17));
                      if (*(int *)((int)fVar2 + 0x24) != 0) {
                        pdVar7 = (double *)((int)fVar2 + 0x30);
                        UnityEngine.Transform::get_localPosition
                                  ((float *)((int)pdVar6 - 0xcc),*(int *)((int)fVar2 + 0x24),0);
                        dVar26 = *(double *)((int)pdVar6 - 0xcc);
                        *(float *)((int)fVar2 + 0x38) = *(float *)((int)pdVar6 - 0xc4);
                        *pdVar7 = dVar26;
                        fVar22 = *(float *)pdVar7;
                        dVar26 = (double)CONCAT44(fVar1,fVar22);
                        dVar25 = (double)func_0x00e0c234(SUB84((double)fVar22,0),
                                                         (int)((ulonglong)(double)fVar22 >> 0x20),
                                                         pdVar6 + -1);
                        if (0.0 <= fVar22) {
                          if (dVar25 == 0.5) {
                            dVar26 = pdVar6[-1];
                            func_0x00e0c230(SUB84(dVar26,0),(int)((ulonglong)dVar26 >> 0x20));
                            uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)dVar26),
                                                    0x3f8000003f800000,2);
                            uVar15 = (undefined4)uVar16;
                          }
                          else {
                            uVar16 = FloatVectorAdd(dVar26,0x3f0000003f000000,2);
                            uVar15 = func_0x00e0c228((int)uVar16);
                          }
                        }
                        else if (dVar25 == -0.5) {
                          dVar26 = pdVar6[-1];
                          func_0x00e0c230(SUB84(dVar26,0),(int)((ulonglong)dVar26 >> 0x20));
                          uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar26),
                                                  0xbf800000bf800000,2);
                          uVar15 = (undefined4)uVar16;
                        }
                        else {
                          uVar16 = FloatVectorAdd(dVar26,0xbf000000bf000000,2);
                          uVar15 = func_0x00e0c22c((int)uVar16);
                        }
                        *(undefined4 *)((int)fVar2 + 0x30) = uVar15;
                        fVar1 = *(float *)((int)fVar2 + 0x34);
                        dVar26 = (double)CONCAT44((int)((ulonglong)dVar26 >> 0x20),fVar1);
                        dVar25 = (double)func_0x00e0c234(uVar15,SUB84((double)fVar1,0),
                                                         (int)((ulonglong)(double)fVar1 >> 0x20),
                                                         pdVar6 + -1);
                        if (0.0 <= fVar1) {
                          if (dVar25 == 0.5) {
                            dVar26 = pdVar6[-1];
                            func_0x00e0c230(SUB84(dVar26,0),(int)((ulonglong)dVar26 >> 0x20));
                            uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_09,(float)dVar26),
                                                    0x3f8000003f800000,2);
                            uVar15 = (undefined4)uVar16;
                          }
                          else {
                            uVar16 = FloatVectorAdd(dVar26,0x3f0000003f000000,2);
                            uVar15 = func_0x00e0c228((int)uVar16);
                          }
                        }
                        else if (dVar25 == -0.5) {
                          dVar26 = pdVar6[-1];
                          func_0x00e0c230(SUB84(dVar26,0),(int)((ulonglong)dVar26 >> 0x20));
                          uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_08,(float)dVar26),
                                                  0xbf800000bf800000,2);
                          uVar15 = (undefined4)uVar16;
                        }
                        else {
                          uVar16 = FloatVectorAdd(dVar26,0xbf000000bf000000,2);
                          uVar15 = func_0x00e0c22c((int)uVar16);
                        }
                        *(undefined4 *)((int)fVar2 + 0x34) = uVar15;
                        iVar10 = *(int *)((int)fVar2 + 0x24);
                        if (iVar10 != 0) {
                          uVar5 = *(undefined4 *)((int)fVar2 + 0x30);
                          uVar4 = *(undefined4 *)((int)fVar2 + 0x38);
                          *(undefined4 *)(pdVar6 + -0x1c) = 0;
                          uVar15 = UnityEngine.Transform::set_localPosition
                                             (iVar10,uVar5,uVar15,uVar4);
                          return uVar15;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0(uVar15);
        *(float *)((int)pdVar6 - 0xe4) = 5.4553e-40;
        *(double **)(pdVar6 + -0x1d) = pdVar13 + -1;
        *(float *)((int)pdVar6 - 0xecU) = fVar9;
        *(double **)(pdVar6 + -0x1e) = pdVar7;
        if (cRam0141c3a0 == '\x01') {
          iVar10 = *(int *)PTR_DAT_0127ccfc;
        }
        else {
          iVar10 = func_0x00e8e7f8(0xc0);
          *(int *)PTR_DAT_0127ccfc = iVar10;
          cRam0141c3a0 = '\x01';
        }
        iVar10 = UnityEngine.Object::op_Inequality(0,**(undefined4 **)(iVar10 + 0x50),0,0);
        if (iVar10 != 1) {
          return extraout_s0_10;
        }
        uVar16 = CONCAT44(extraout_r1,**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50));
        if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
          iVar10 = func_0x00e899f0();
          *(undefined4 *)(iVar10 + 0x1c) = 0x3f800000;
          *(float *)((int)pdVar6 - 0xf4) = 5.45698e-40;
          *(double **)(pdVar6 + -0x1f) = pdVar6 + -0x1d;
          *(float *)((int)pdVar6 - 0xfc) = 3.5588856e-38;
          *(float *)(pdVar6 + -0x20) = extraout_r1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar15 = (*pcRam014249f4)(iVar10);
          return uVar15;
        }
        fVar1 = *(float *)(pdVar6 + -0x1e);
        fVar22 = *(float *)((int)pdVar6 - 0xecU);
        fVar11 = *(float *)(pdVar6 + -0x1d);
        fVar14 = *(float *)((int)pdVar6 - 0xe4);
        pdVar13 = pdVar6 + -0x1c;
        fStack_70 = fVar2;
      } while( true );
    }
  }
  return uVar15;
}



// void UITooltip__Update (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a884

undefined4 UITooltip::Update(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  double *pdVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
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
  undefined4 extraout_s0_09;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s3;
  longlong lVar11;
  uint extraout_s3_00;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  undefined8 unaff_d8;
  undefined4 uVar16;
  undefined8 unaff_d9;
  float fVar17;
  undefined8 unaff_d10;
  undefined8 uVar18;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  float fStack_84;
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
  uint uStack_38;
  int iStack_34;
  
  puVar9 = &uStack_90;
  fVar14 = *(float *)(param_2 + 0x28);
  dVar20 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar14);
  fVar17 = *(float *)(param_2 + 0x2c);
  uVar18 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar17);
  if (fVar17 != fVar14) {
    uVar1 = UnityEngine.Time::get_deltaTime(0,0);
    uVar10 = FloatVectorMult(CONCAT44(uVar1,uVar1),
                             CONCAT44(extraout_s1,*(undefined4 *)(param_2 + 0x1c)),2,0x20);
    uStack_90 = 0;
    uVar1 = UnityEngine.Mathf::Lerp(0,fVar17,fVar14,(int)uVar10);
    *(undefined4 *)(param_2 + 0x2c) = uVar1;
    uVar10 = CONCAT44(extraout_s3,*(undefined4 *)(param_2 + 0x28));
    uVar19 = FloatVectorSub(CONCAT44(uVar1,uVar1),uVar10,2,0x20);
    uVar19 = FloatVectorAbsolute(uVar19,4);
    if ((float)uVar19 < fRam0005e9fc) {
      *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_2 + 0x28);
    }
    uVar10 = FloatVectorMult(uVar10,uVar10,2,0x20);
    param_1 = SetAlpha(param_2,(int)uVar10);
    if (*(char *)(param_2 + 0x20) != '\0') {
      uStack_90 = *(undefined4 *)(param_2 + 0x44);
      uStack_8c = 0x3e800000;
      uStack_88 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_3c,0,*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x40));
      UnityEngine.Vector3::get_one(&uStack_48,0,0);
      uVar10 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(param_2 + 0x2c)),
                               0xbf000000bf000000,2,0x20);
      uStack_88 = 0;
      uVar10 = FloatVectorAdd(uVar10,0x3fc000003fc00000,2);
      uStack_8c = (undefined4)uVar10;
      uStack_90 = uStack_40;
      UnityEngine.Vector3::op_Multiply(uStack_8c,&uStack_54,0,uStack_48,uStack_44);
      uStack_70 = uStack_54;
      uStack_90 = *(undefined4 *)(param_2 + 0x38);
      uStack_74 = uStack_50;
      uStack_78 = uStack_4c;
      uStack_88 = uStack_38 ^ 0x80000000;
      uStack_8c = uStack_3c;
      fStack_84 = (float)iStack_34;
      uStack_80 = 0;
      UnityEngine.Vector3::op_Subtraction
                (&uStack_60,0,*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34));
      uStack_80 = *(undefined4 *)(param_2 + 0x2c);
      uStack_8c = *(undefined4 *)(param_2 + 0x30);
      iVar7 = *(int *)(param_2 + 0x34);
      fVar14 = *(float *)(param_2 + 0x38);
      uStack_7c = 0;
      uStack_90 = uStack_58;
      uStack_88 = iVar7;
      fStack_84 = fVar14;
      UnityEngine.Vector3::Lerp(uStack_80,&uStack_6c,0,uStack_60,uStack_5c);
      if (*(int *)(param_2 + 0x24) != 0) {
        uStack_90 = 0;
        UnityEngine.Transform::set_localPosition
                  (*(int *)(param_2 + 0x24),uStack_6c,uStack_68,uStack_64);
        if (*(int *)(param_2 + 0x24) != 0) {
          uStack_90 = 0;
          uVar1 = UnityEngine.Transform::set_localScale
                            (*(int *)(param_2 + 0x24),uStack_70,uStack_74,uStack_78);
          return uVar1;
        }
      }
      uVar1 = 0x5e9fd;
      uVar10 = func_0x00e899f0();
      iVar8 = (int)fVar14 >> 9;
      iVar3 = iStack_34;
      do {
        fVar17 = (float)((ulonglong)uVar10 >> 0x20);
        uVar2 = (uint)uVar10;
        *(undefined4 *)((int)puVar9 + -4) = uVar1;
        *(int *)((int)puVar9 + -8) = iVar8;
        *(int *)((int)puVar9 + -0xc) = iVar7;
        *(float *)((int)puVar9 + -0x10) = fVar14;
        *(int *)((int)puVar9 + -0x14) = param_2;
        *(undefined4 *)((int)puVar9 + -0x18) = 0;
        *(uint *)((int)puVar9 + -0x1c) = uStack_38;
        *(int *)((int)puVar9 + -0x20) = iVar3;
        pdVar6 = (double *)((int)puVar9 + -0x50);
        *pdVar6 = dVar20;
        *(undefined8 *)((int)puVar9 + -0x48) = unaff_d9;
        *(undefined8 *)((int)puVar9 + -0x40) = uVar18;
        *(undefined8 *)((int)puVar9 + -0x38) = unaff_d11;
        *(undefined8 *)((int)puVar9 + -0x30) = unaff_d12;
        if (cRam0141c39c == '\0') {
          pdVar6 = (double *)0x1;
          uVar1 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar1;
          uVar1 = func_0x00e8e7f8(0x3b);
          cRam0141c39c = '\x01';
          *(undefined4 *)PTR_DAT_0127c758 = uVar1;
        }
        iVar7 = 0;
        *(undefined4 *)((int)puVar9 + -0x5c) = 0;
        *(undefined4 *)((int)puVar9 + -0x60) = 0;
        iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar2 + 0x14),0,0);
        uVar1 = extraout_s0;
        if (iVar8 != 1) {
LAB_0005eaa2:
          *(undefined4 *)(uVar2 + 0x28) = 0;
          return uVar1;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = System.String::IsNullOrEmpty(0,fVar17,0);
        uVar1 = extraout_s0_00;
        if (iVar8 != 0) goto LAB_0005eaa2;
        *(undefined4 *)(uVar2 + 0x28) = 0x3f800000;
        iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar2 + 0x14),0,0);
        if (iVar8 == 1) {
          uVar1 = extraout_s0_01;
          if (*(int *)(uVar2 + 0x14) != 0) {
            UILabel::set_text(*(int *)(uVar2 + 0x14),fVar17);
            goto LAB_0005eae6;
          }
        }
        else {
LAB_0005eae6:
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::get_mousePosition((undefined1 *)((int)puVar9 + -0x6c),0,0);
          uVar10 = *(undefined8 *)((int)puVar9 + -0x6c);
          *(undefined4 *)(uVar2 + 0x38) = *(undefined4 *)((int)puVar9 + -100);
          *(undefined8 *)(uVar2 + 0x30) = uVar10;
          iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar2 + 0x18),0,0);
          if (iVar8 == 1) {
            uVar1 = extraout_s0_02;
            if (*(int *)(uVar2 + 0x18) != 0) {
              iVar3 = UnityEngine.Component::get_transform(*(int *)(uVar2 + 0x18),0);
              uVar1 = extraout_s0_03;
              if (*(int *)(uVar2 + 0x14) != 0) {
                iVar7 = UnityEngine.Component::get_transform(*(int *)(uVar2 + 0x14),0);
                uVar1 = extraout_s0_04;
                if (iVar7 != 0) {
                  fVar17 = 0.0;
                  UnityEngine.Transform::get_localPosition
                            ((undefined1 *)((int)puVar9 + -0x78),iVar7,0);
                  uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                  unaff_d9 = CONCAT44(uVar5,*(undefined4 *)((int)puVar9 + -0x78));
                  dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),
                                            *(undefined4 *)((int)puVar9 + -0x74));
                  uVar1 = UnityEngine.Transform::get_localScale
                                    ((undefined1 *)((int)puVar9 + -0x84),iVar7,0);
                  if (*(int *)(uVar2 + 0x14) != 0) {
                    uVar1 = *(undefined4 *)((int)puVar9 + -0x84);
                    uVar4 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                    unaff_d11 = CONCAT44(uVar4,*(undefined4 *)((int)puVar9 + -0x80));
                    func_0x00e97d5c((undefined1 *)((int)puVar9 + -0x58),0xc);
                    (*(code *)**(undefined4 **)((int)puVar9 + -0x54))
                              ((undefined1 *)((int)puVar9 + -0x8c),
                               *(undefined4 *)((int)puVar9 + -0x58));
                    *(undefined4 *)((int)puVar9 + -0x130) = 0;
                    UnityEngine.Vector2::op_Implicit
                              ((undefined1 *)((int)puVar9 + -0x98),0,
                               *(undefined4 *)((int)puVar9 + -0x8c),
                               *(undefined4 *)((int)puVar9 + -0x88));
                    uVar10 = *(undefined8 *)((int)puVar9 + -0x98);
                    *(undefined4 *)(uVar2 + 0x44) = *(undefined4 *)((int)puVar9 + -0x90);
                    *(undefined8 *)(uVar2 + 0x3c) = uVar10;
                    uVar18 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar18 >> 0x20),uVar1),
                                             CONCAT44(extraout_s1_01,*(undefined4 *)(uVar2 + 0x3c)),
                                             2,0x20);
                    *(int *)(uVar2 + 0x3c) = (int)uVar18;
                    uVar10 = FloatVectorMult(unaff_d11,
                                             CONCAT44(extraout_s1_01,*(undefined4 *)(uVar2 + 0x40)),
                                             2,0x20);
                    uVar1 = (undefined4)uVar10;
                    *(undefined4 *)(uVar2 + 0x40) = uVar1;
                    if (*(int *)(uVar2 + 0x18) != 0) {
                      func_0x00e97d5c((undefined1 *)((int)puVar9 + -0x58),0xe);
                      uVar1 = (*(code *)**(undefined4 **)((int)puVar9 + -0x54))
                                        ((undefined1 *)((int)puVar9 + -0xa8),
                                         *(undefined4 *)((int)puVar9 + -0x58));
                      if (*(int *)(uVar2 + 0x18) != 0) {
                        unaff_d11 = CONCAT44(uVar4,*(undefined4 *)((int)puVar9 + -0xa8));
                        func_0x00e97d5c((undefined1 *)((int)puVar9 + -0x58),0xe);
                        uVar1 = (*(code *)**(undefined4 **)((int)puVar9 + -0x54))
                                          ((undefined1 *)((int)puVar9 + -0xb8),
                                           *(undefined4 *)((int)puVar9 + -0x58));
                        if (*(int *)(uVar2 + 0x18) != 0) {
                          unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                               *(undefined4 *)((int)puVar9 + -0xb0));
                          func_0x00e97d5c((undefined1 *)((int)puVar9 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)puVar9 + -0x54))
                                    ((undefined1 *)((int)puVar9 + -200),
                                     *(undefined4 *)((int)puVar9 + -0x58));
                          uVar19 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                          uVar10 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1_02,
                                                                    *(undefined4 *)
                                                                     ((int)puVar9 + -200)),2,0x20);
                          uVar10 = FloatVectorAdd(uVar10,uVar10,2);
                          uVar10 = FloatVectorAdd(uVar19,uVar10,2);
                          uVar10 = FloatVectorAdd(uVar18,uVar10,2);
                          uVar1 = (undefined4)uVar10;
                          *(undefined4 *)(uVar2 + 0x3c) = uVar1;
                          if (*(int *)(uVar2 + 0x18) != 0) {
                            unaff_d9 = CONCAT44(uVar5,*(undefined4 *)(uVar2 + 0x40));
                            func_0x00e97d5c((undefined1 *)((int)puVar9 + -0x58),0xe);
                            uVar1 = (*(code *)**(undefined4 **)((int)puVar9 + -0x54))
                                              ((undefined1 *)((int)puVar9 + -0xd8),
                                               *(undefined4 *)((int)puVar9 + -0x58));
                            if (*(int *)(uVar2 + 0x18) != 0) {
                              uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),
                                                *(undefined4 *)((int)puVar9 + -0xd4));
                              func_0x00e97d5c((undefined1 *)((int)puVar9 + -0x58),0xe);
                              uVar1 = (*(code *)**(undefined4 **)((int)puVar9 + -0x54))
                                                ((undefined1 *)((int)puVar9 + -0xe8),
                                                 *(undefined4 *)((int)puVar9 + -0x58));
                              if (*(int *)(uVar2 + 0x18) != 0) {
                                unaff_d11 = CONCAT44(uVar4,*(undefined4 *)((int)puVar9 + -0xdc));
                                func_0x00e97d5c((undefined1 *)((int)puVar9 + -0x58),0xe);
                                (*(code *)**(undefined4 **)((int)puVar9 + -0x54))
                                          ((undefined1 *)((int)puVar9 + -0xf8),
                                           *(undefined4 *)((int)puVar9 + -0x58));
                                uVar10 = FloatVectorNeg(dVar20,2,2);
                                uVar19 = FloatVectorAdd(uVar18,unaff_d11,2);
                                uVar10 = FloatVectorSub(uVar10,CONCAT44(extraout_s1_03,
                                                                        *(undefined4 *)
                                                                         ((int)puVar9 + -0xf4)),2,
                                                        0x20);
                                uVar10 = FloatVectorAdd(uVar10,uVar10,2);
                                uVar10 = FloatVectorAdd(uVar19,uVar10,2);
                                uVar10 = FloatVectorAdd(unaff_d9,uVar10,2);
                                uVar1 = (undefined4)uVar10;
                                *(undefined4 *)(uVar2 + 0x40) = uVar1;
                                *(undefined4 *)(uVar2 + 0x44) = 0x3f800000;
                                if (iVar3 != 0) {
                                  uVar5 = *(undefined4 *)(uVar2 + 0x3c);
                                  *(undefined4 *)((int)puVar9 + -0x130) = 0;
                                  UnityEngine.Transform::set_localScale
                                            (iVar3,uVar5,uVar1,0x3f800000);
                                  goto LAB_0005ed00;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_0005ed00:
            iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar2 + 0x10),0,0);
            uVar1 = (undefined4)((ulonglong)dVar20 >> 0x20);
            fVar14 = *(float *)(uVar2 + 0x30);
            uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (iVar8 != 1) {
              uVar16 = *(undefined4 *)(uVar2 + 0x3c);
              uVar4 = UnityEngine.Screen::get_width(0,0);
              uVar18 = FloatVectorAdd(CONCAT44(uVar1,fVar14),CONCAT44(uVar5,uVar16),2);
              lVar11 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              if ((float)lVar11 < (float)uVar18) {
                uVar5 = UnityEngine.Screen::get_width(0,0);
                lVar11 = (ulonglong)extraout_s3_00 << 0x20;
                uVar18 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                uVar18 = FloatVectorSub(uVar18,CONCAT44(extraout_s1_06,*(undefined4 *)(uVar2 + 0x3c)
                                                       ),2,0x20);
                *(int *)(uVar2 + 0x30) = (int)uVar18;
              }
              uVar18 = FloatVectorSub(CONCAT44((int)((ulonglong)lVar11 >> 0x20),
                                               *(undefined4 *)(uVar2 + 0x34)),
                                      CONCAT44((int)((ulonglong)uVar18 >> 0x20),
                                               *(undefined4 *)(uVar2 + 0x40)),2,0x20);
              if ((float)uVar18 < 0.0) {
                *(undefined4 *)(uVar2 + 0x34) = *(undefined4 *)(uVar2 + 0x40);
              }
              uVar4 = *(undefined4 *)(uVar2 + 0x30);
              uVar5 = UnityEngine.Screen::get_width(0,0);
              uVar18 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
              uVar18 = FloatVectorSub(CONCAT44(uVar1,uVar4),uVar18,2,0x20);
              *(int *)(uVar2 + 0x30) = (int)uVar18;
              uVar4 = *(undefined4 *)(uVar2 + 0x34);
              uVar5 = UnityEngine.Screen::get_height((int)uVar18,0,0);
              uVar18 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
              uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
              uVar18 = FloatVectorSub(CONCAT44(uVar1,uVar4),uVar18,2,0x20);
              *(int *)(uVar2 + 0x34) = (int)uVar18;
              return (int)uVar18;
            }
            uVar4 = UnityEngine.Screen::get_width(0,0);
            uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar4 = UnityEngine.Mathf::Clamp01(0,fVar14 / (float)uVar10,0);
            *(undefined4 *)(uVar2 + 0x30) = uVar4;
            fVar14 = *(float *)(uVar2 + 0x34);
            dVar20 = (double)CONCAT44(uVar1,fVar14);
            uVar1 = UnityEngine.Screen::get_height(0,0);
            uVar10 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
            uVar1 = UnityEngine.Mathf::Clamp01(0,fVar14 / (float)uVar10,0);
            *(undefined4 *)(uVar2 + 0x34) = uVar1;
            uVar1 = extraout_s0_05;
            if (*(int *)(uVar2 + 0x10) != 0) {
              fVar14 = (float)UnityEngine.Camera::get_orthographicSize(*(int *)(uVar2 + 0x10),0);
              fVar17 = fVar14;
              uVar1 = extraout_s0_06;
              if (*(int *)(uVar2 + 0x24) != 0) {
                iVar8 = UnityEngine.Transform::get_parent(*(int *)(uVar2 + 0x24),0);
                uVar1 = extraout_s0_07;
                if (iVar8 != 0) {
                  UnityEngine.Transform::get_lossyScale
                            ((undefined1 *)((int)puVar9 + -0x104),iVar8,0);
                  fVar17 = *(float *)((int)puVar9 + -0x100);
                  uVar1 = UnityEngine.Screen::get_height(0,0);
                  uVar10 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
                  unaff_d9 = CONCAT44(uVar5,*(undefined4 *)(uVar2 + 0x3c));
                  uVar10 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
                  dVar20 = (double)CONCAT44(fVar14,(float)uVar10 / (fVar14 / fVar17));
                  fVar17 = (float)UnityEngine.Screen::get_width(0,0);
                  uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(uVar2 + 0x40));
                  uVar1 = UnityEngine.Screen::get_height(0,0);
                  uVar10 = FixedToFP(CONCAT44(fVar17,fVar17),0,0,0,0x20);
                  uVar19 = FloatVectorMult(dVar20,unaff_d9,2,0x20);
                  uVar12 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
                  uVar13 = FloatVectorMult(dVar20,uVar18,2,0x20);
                  UnityEngine.Vector2::_ctor
                            ((undefined1 *)((int)puVar9 + -0x60),(float)uVar19 / (float)uVar10,
                             (float)uVar13 / (float)uVar12,0);
                  uVar10 = FloatVectorSub(0x3f8000003f800000,
                                          CONCAT44(extraout_s1_04,
                                                   *(undefined4 *)((int)puVar9 + -0x60)),2,0x20);
                  uVar1 = UnityEngine.Mathf::Min(0,*(undefined4 *)(uVar2 + 0x30),(int)uVar10,0);
                  *(undefined4 *)(uVar2 + 0x30) = uVar1;
                  uVar1 = UnityEngine.Mathf::Max
                                    (0,*(undefined4 *)(uVar2 + 0x34),
                                     *(undefined4 *)((int)puVar9 + -0x5c),0);
                  *(undefined4 *)(uVar2 + 0x34) = uVar1;
                  iVar8 = *(int *)(uVar2 + 0x10);
                  uVar1 = extraout_s0_08;
                  if (iVar8 != 0) {
                    uVar1 = *(undefined4 *)(uVar2 + 0x30);
                    fVar17 = *(float *)(uVar2 + 0x24);
                    *(undefined4 *)((int)puVar9 + -0x130) = *(undefined4 *)(uVar2 + 0x38);
                    *(undefined4 *)((int)puVar9 + -300) = 0;
                    uVar1 = UnityEngine.Camera::ViewportToWorldPoint
                                      ((undefined1 *)((int)puVar9 + -0x110),iVar8,uVar1);
                    if (fVar17 != 0.0) {
                      *(undefined4 *)((int)puVar9 + -0x130) = 0;
                      uVar1 = UnityEngine.Transform::set_position
                                        (fVar17,*(undefined4 *)((int)puVar9 + -0x110),
                                         *(undefined4 *)((int)puVar9 + -0x10c),
                                         *(undefined4 *)((int)puVar9 + -0x108));
                      if (*(int *)(uVar2 + 0x24) != 0) {
                        pdVar6 = (double *)(uVar2 + 0x30);
                        UnityEngine.Transform::get_localPosition
                                  ((undefined1 *)((int)puVar9 + -0x11c),*(int *)(uVar2 + 0x24),0);
                        dVar20 = *(double *)((int)puVar9 + -0x11c);
                        *(undefined4 *)(uVar2 + 0x38) = *(undefined4 *)((int)puVar9 + -0x114);
                        *pdVar6 = dVar20;
                        fVar15 = *(float *)pdVar6;
                        dVar20 = (double)CONCAT44(fVar14,fVar15);
                        dVar21 = (double)func_0x00e0c234(SUB84((double)fVar15,0),
                                                         (int)((ulonglong)(double)fVar15 >> 0x20),
                                                         (undefined1 *)((int)puVar9 + -0x58));
                        if (0.0 <= fVar15) {
                          if (dVar21 == 0.5) {
                            dVar20 = *(double *)((int)puVar9 + -0x58);
                            func_0x00e0c230(SUB84(dVar20,0),(int)((ulonglong)dVar20 >> 0x20));
                            uVar10 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)dVar20),
                                                    0x3f8000003f800000,2);
                            uVar1 = (undefined4)uVar10;
                          }
                          else {
                            uVar10 = FloatVectorAdd(dVar20,0x3f0000003f000000,2);
                            uVar1 = func_0x00e0c228((int)uVar10);
                          }
                        }
                        else if (dVar21 == -0.5) {
                          dVar20 = *(double *)((int)puVar9 + -0x58);
                          func_0x00e0c230(SUB84(dVar20,0),(int)((ulonglong)dVar20 >> 0x20));
                          uVar10 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar20),
                                                  0xbf800000bf800000,2);
                          uVar1 = (undefined4)uVar10;
                        }
                        else {
                          uVar10 = FloatVectorAdd(dVar20,0xbf000000bf000000,2);
                          uVar1 = func_0x00e0c22c((int)uVar10);
                        }
                        *(undefined4 *)(uVar2 + 0x30) = uVar1;
                        fVar14 = *(float *)(uVar2 + 0x34);
                        dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),fVar14);
                        dVar21 = (double)func_0x00e0c234(uVar1,SUB84((double)fVar14,0),
                                                         (int)((ulonglong)(double)fVar14 >> 0x20),
                                                         (undefined1 *)((int)puVar9 + -0x58));
                        if (0.0 <= fVar14) {
                          if (dVar21 == 0.5) {
                            dVar20 = *(double *)((int)puVar9 + -0x58);
                            func_0x00e0c230(SUB84(dVar20,0),(int)((ulonglong)dVar20 >> 0x20));
                            uVar10 = FloatVectorAdd(CONCAT44(extraout_s1_09,(float)dVar20),
                                                    0x3f8000003f800000,2);
                            uVar1 = (undefined4)uVar10;
                          }
                          else {
                            uVar10 = FloatVectorAdd(dVar20,0x3f0000003f000000,2);
                            uVar1 = func_0x00e0c228((int)uVar10);
                          }
                        }
                        else if (dVar21 == -0.5) {
                          dVar20 = *(double *)((int)puVar9 + -0x58);
                          func_0x00e0c230(SUB84(dVar20,0),(int)((ulonglong)dVar20 >> 0x20));
                          uVar10 = FloatVectorAdd(CONCAT44(extraout_s1_08,(float)dVar20),
                                                  0xbf800000bf800000,2);
                          uVar1 = (undefined4)uVar10;
                        }
                        else {
                          uVar10 = FloatVectorAdd(dVar20,0xbf000000bf000000,2);
                          uVar1 = func_0x00e0c22c((int)uVar10);
                        }
                        *(undefined4 *)(uVar2 + 0x34) = uVar1;
                        iVar8 = *(int *)(uVar2 + 0x24);
                        if (iVar8 != 0) {
                          uVar5 = *(undefined4 *)(uVar2 + 0x30);
                          uVar4 = *(undefined4 *)(uVar2 + 0x38);
                          *(undefined4 *)((int)puVar9 + -0x130) = 0;
                          uVar1 = UnityEngine.Transform::set_localPosition(iVar8,uVar5,uVar1,uVar4);
                          return uVar1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0(uVar1);
        *(undefined4 *)((int)puVar9 + -0x134) = 0x5f0b7;
        *(undefined1 **)((int)puVar9 + -0x138) = (undefined1 *)((int)puVar9 + -8);
        *(float *)((int)puVar9 + -0x13c) = fVar17;
        *(int *)((int)puVar9 + -0x140) = (int)pdVar6;
        if (cRam0141c3a0 == '\x01') {
          iVar8 = *(int *)PTR_DAT_0127ccfc;
        }
        else {
          iVar8 = func_0x00e8e7f8(0xc0);
          *(int *)PTR_DAT_0127ccfc = iVar8;
          cRam0141c3a0 = '\x01';
        }
        iVar8 = UnityEngine.Object::op_Inequality(0,**(undefined4 **)(iVar8 + 0x50),0,0);
        if (iVar8 != 1) {
          return extraout_s0_09;
        }
        uVar10 = CONCAT44(extraout_r1,**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50));
        if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
          iVar7 = func_0x00e899f0();
          *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
          *(undefined4 *)((int)puVar9 + -0x144) = 0x5f12f;
          *(undefined1 **)((int)puVar9 + -0x148) = (undefined1 *)((int)puVar9 + -0x138);
          *(undefined4 *)((int)puVar9 + -0x14c) = 0x141c3a0;
          *(undefined4 *)((int)puVar9 + -0x150) = extraout_r1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (*pcRam014249f4)(iVar7);
          return uVar1;
        }
        param_2 = *(int *)((int)puVar9 + -0x140);
        fVar14 = *(float *)((int)puVar9 + -0x13c);
        iVar8 = *(int *)((int)puVar9 + -0x138);
        uVar1 = *(undefined4 *)((int)puVar9 + -0x134);
        puVar9 = (undefined4 *)((int)puVar9 + -0x130);
        uStack_38 = uVar2;
      } while( true );
    }
  }
  return param_1;
}



// void UITooltip__SetText (UITooltip_o* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x5aa00

undefined4 UITooltip::SetText(int param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float extraout_r1;
  int unaff_r4;
  double *pdVar6;
  float unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  float fVar7;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  longlong lVar8;
  uint extraout_s3;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  double unaff_d8;
  undefined4 uVar12;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  
  do {
    iVar4 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(float *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    pdVar6 = (double *)((int)register0x00000054 + -0x50);
    *pdVar6 = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d12;
    if (cRam0141c39c == '\0') {
      pdVar6 = (double *)0x1;
      uVar1 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      uVar1 = func_0x00e8e7f8(0x3b);
      cRam0141c39c = '\x01';
      *(undefined4 *)PTR_DAT_0127c758 = uVar1;
    }
    unaff_r6 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x14),0,0);
    uVar1 = extraout_s0;
    if (iVar2 != 1) {
LAB_0005eaa2:
      *(undefined4 *)(iVar4 + 0x28) = 0;
      return uVar1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::IsNullOrEmpty(0,param_2,0);
    uVar1 = extraout_s0_00;
    if (iVar2 != 0) goto LAB_0005eaa2;
    *(undefined4 *)(iVar4 + 0x28) = 0x3f800000;
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x14),0,0);
    if (iVar2 == 1) {
      uVar1 = extraout_s0_01;
      if (*(int *)(iVar4 + 0x14) != 0) {
        UILabel::set_text(*(int *)(iVar4 + 0x14),param_2);
        goto LAB_0005eae6;
      }
    }
    else {
LAB_0005eae6:
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::get_mousePosition((undefined1 *)((int)register0x00000054 + -0x6c),0,0);
      uVar13 = *(undefined8 *)((int)register0x00000054 + -0x6c);
      *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)((int)register0x00000054 + -100);
      *(undefined8 *)(iVar4 + 0x30) = uVar13;
      iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x18),0,0);
      if (iVar2 == 1) {
        uVar1 = extraout_s0_02;
        if (*(int *)(iVar4 + 0x18) != 0) {
          unaff_r8 = UnityEngine.Component::get_transform(*(int *)(iVar4 + 0x18),0);
          uVar1 = extraout_s0_03;
          if (*(int *)(iVar4 + 0x14) != 0) {
            unaff_r6 = UnityEngine.Component::get_transform(*(int *)(iVar4 + 0x14),0);
            uVar1 = extraout_s0_04;
            if (unaff_r6 != 0) {
              param_2 = 0.0;
              UnityEngine.Transform::get_localPosition
                        ((undefined1 *)((int)register0x00000054 + -0x78),unaff_r6,0);
              uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
              unaff_d9 = CONCAT44(uVar5,*(undefined4 *)((int)register0x00000054 + -0x78));
              unaff_d8 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                          *(undefined4 *)((int)register0x00000054 + -0x74));
              uVar1 = UnityEngine.Transform::get_localScale
                                ((undefined1 *)((int)register0x00000054 + -0x84),unaff_r6,0);
              if (*(int *)(iVar4 + 0x14) != 0) {
                uVar1 = *(undefined4 *)((int)register0x00000054 + -0x84);
                uVar3 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                unaff_d11 = CONCAT44(uVar3,*(undefined4 *)((int)register0x00000054 + -0x80));
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xc);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                          ((undefined1 *)((int)register0x00000054 + -0x8c),
                           *(undefined4 *)((int)register0x00000054 + -0x58));
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UnityEngine.Vector2::op_Implicit
                          ((undefined1 *)((int)register0x00000054 + -0x98),0,
                           *(undefined4 *)((int)register0x00000054 + -0x8c),
                           *(undefined4 *)((int)register0x00000054 + -0x88));
                uVar13 = *(undefined8 *)((int)register0x00000054 + -0x98);
                *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)((int)register0x00000054 + -0x90);
                *(undefined8 *)(iVar4 + 0x3c) = uVar13;
                unaff_d10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar1),
                                            CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x3c)),2,
                                            0x20);
                *(int *)(iVar4 + 0x3c) = (int)unaff_d10;
                uVar13 = FloatVectorMult(unaff_d11,
                                         CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x40)),2,0x20)
                ;
                uVar1 = (undefined4)uVar13;
                *(undefined4 *)(iVar4 + 0x40) = uVar1;
                if (*(int *)(iVar4 + 0x18) != 0) {
                  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                  uVar1 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                    ((undefined1 *)((int)register0x00000054 + -0xa8),
                                     *(undefined4 *)((int)register0x00000054 + -0x58));
                  if (*(int *)(iVar4 + 0x18) != 0) {
                    unaff_d11 = CONCAT44(uVar3,*(undefined4 *)((int)register0x00000054 + -0xa8));
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                    uVar1 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                      ((undefined1 *)((int)register0x00000054 + -0xb8),
                                       *(undefined4 *)((int)register0x00000054 + -0x58));
                    if (*(int *)(iVar4 + 0x18) != 0) {
                      unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                           *(undefined4 *)((int)register0x00000054 + -0xb0));
                      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -200),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
                      uVar16 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                      uVar13 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1_00,
                                                                *(undefined4 *)
                                                                 ((int)register0x00000054 + -200)),2
                                              ,0x20);
                      uVar13 = FloatVectorAdd(uVar13,uVar13,2);
                      uVar13 = FloatVectorAdd(uVar16,uVar13,2);
                      uVar13 = FloatVectorAdd(unaff_d10,uVar13,2);
                      uVar1 = (undefined4)uVar13;
                      *(undefined4 *)(iVar4 + 0x3c) = uVar1;
                      if (*(int *)(iVar4 + 0x18) != 0) {
                        unaff_d9 = CONCAT44(uVar5,*(undefined4 *)(iVar4 + 0x40));
                        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                        uVar1 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                          ((undefined1 *)((int)register0x00000054 + -0xd8),
                                           *(undefined4 *)((int)register0x00000054 + -0x58));
                        if (*(int *)(iVar4 + 0x18) != 0) {
                          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                               *(undefined4 *)((int)register0x00000054 + -0xd4));
                          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                          uVar1 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                            ((undefined1 *)((int)register0x00000054 + -0xe8),
                                             *(undefined4 *)((int)register0x00000054 + -0x58));
                          if (*(int *)(iVar4 + 0x18) != 0) {
                            unaff_d11 = CONCAT44(uVar3,*(undefined4 *)
                                                        ((int)register0x00000054 + -0xdc));
                            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                      ((undefined1 *)((int)register0x00000054 + -0xf8),
                                       *(undefined4 *)((int)register0x00000054 + -0x58));
                            uVar13 = FloatVectorNeg(unaff_d8,2,2);
                            uVar16 = FloatVectorAdd(unaff_d10,unaff_d11,2);
                            uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1_01,
                                                                    *(undefined4 *)
                                                                     ((int)register0x00000054 +
                                                                     -0xf4)),2,0x20);
                            uVar13 = FloatVectorAdd(uVar13,uVar13,2);
                            uVar13 = FloatVectorAdd(uVar16,uVar13,2);
                            uVar13 = FloatVectorAdd(unaff_d9,uVar13,2);
                            uVar1 = (undefined4)uVar13;
                            *(undefined4 *)(iVar4 + 0x40) = uVar1;
                            *(undefined4 *)(iVar4 + 0x44) = 0x3f800000;
                            if (unaff_r8 != 0) {
                              uVar5 = *(undefined4 *)(iVar4 + 0x3c);
                              *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                              UnityEngine.Transform::set_localScale(unaff_r8,uVar5,uVar1,0x3f800000)
                              ;
                              goto LAB_0005ed00;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0005ed00:
        iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
        uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        fVar11 = *(float *)(iVar4 + 0x30);
        uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        if (iVar2 != 1) {
          uVar12 = *(undefined4 *)(iVar4 + 0x3c);
          uVar3 = UnityEngine.Screen::get_width(0,0);
          uVar13 = FloatVectorAdd(CONCAT44(uVar1,fVar11),CONCAT44(uVar5,uVar12),2);
          lVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          if ((float)lVar8 < (float)uVar13) {
            uVar5 = UnityEngine.Screen::get_width(0,0);
            lVar8 = (ulonglong)extraout_s3 << 0x20;
            uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            uVar13 = FloatVectorSub(uVar13,CONCAT44(extraout_s1_04,*(undefined4 *)(iVar4 + 0x3c)),2,
                                    0x20);
            *(int *)(iVar4 + 0x30) = (int)uVar13;
          }
          uVar13 = FloatVectorSub(CONCAT44((int)((ulonglong)lVar8 >> 0x20),
                                           *(undefined4 *)(iVar4 + 0x34)),
                                  CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                                           *(undefined4 *)(iVar4 + 0x40)),2,0x20);
          if ((float)uVar13 < 0.0) {
            *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x40);
          }
          uVar3 = *(undefined4 *)(iVar4 + 0x30);
          uVar5 = UnityEngine.Screen::get_width(0,0);
          uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          uVar13 = FloatVectorSub(CONCAT44(uVar1,uVar3),uVar13,2,0x20);
          *(int *)(iVar4 + 0x30) = (int)uVar13;
          uVar3 = *(undefined4 *)(iVar4 + 0x34);
          uVar5 = UnityEngine.Screen::get_height((int)uVar13,0,0);
          uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          uVar13 = FloatVectorSub(CONCAT44(uVar1,uVar3),uVar13,2,0x20);
          *(int *)(iVar4 + 0x34) = (int)uVar13;
          return (int)uVar13;
        }
        uVar3 = UnityEngine.Screen::get_width(0,0);
        uVar13 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar3 = UnityEngine.Mathf::Clamp01(0,fVar11 / (float)uVar13,0);
        *(undefined4 *)(iVar4 + 0x30) = uVar3;
        fVar11 = *(float *)(iVar4 + 0x34);
        unaff_d8 = (double)CONCAT44(uVar1,fVar11);
        uVar1 = UnityEngine.Screen::get_height(0,0);
        uVar13 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar1 = UnityEngine.Mathf::Clamp01(0,fVar11 / (float)uVar13,0);
        *(undefined4 *)(iVar4 + 0x34) = uVar1;
        uVar1 = extraout_s0_05;
        if (*(int *)(iVar4 + 0x10) != 0) {
          fVar11 = (float)UnityEngine.Camera::get_orthographicSize(*(int *)(iVar4 + 0x10),0);
          param_2 = fVar11;
          uVar1 = extraout_s0_06;
          if (*(int *)(iVar4 + 0x24) != 0) {
            iVar2 = UnityEngine.Transform::get_parent(*(int *)(iVar4 + 0x24),0);
            uVar1 = extraout_s0_07;
            if (iVar2 != 0) {
              unaff_r11 = 0;
              UnityEngine.Transform::get_lossyScale
                        ((undefined1 *)((int)register0x00000054 + -0x104),iVar2,0);
              fVar7 = *(float *)((int)register0x00000054 + -0x100);
              uVar1 = UnityEngine.Screen::get_height(0,0);
              uVar13 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
              unaff_d9 = CONCAT44(uVar5,*(undefined4 *)(iVar4 + 0x3c));
              uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              unaff_d8 = (double)CONCAT44(fVar11,(float)uVar13 / (fVar11 / fVar7));
              param_2 = (float)UnityEngine.Screen::get_width(0,0);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar4 + 0x40)
                                  );
              uVar1 = UnityEngine.Screen::get_height(0,0);
              uVar13 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
              uVar16 = FloatVectorMult(unaff_d8,unaff_d9,2,0x20);
              uVar9 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
              uVar10 = FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
              UnityEngine.Vector2::_ctor
                        ((undefined1 *)((int)register0x00000054 + -0x60),
                         (float)uVar16 / (float)uVar13,(float)uVar10 / (float)uVar9,0);
              uVar13 = FloatVectorSub(0x3f8000003f800000,
                                      CONCAT44(extraout_s1_02,
                                               *(undefined4 *)((int)register0x00000054 + -0x60)),2,
                                      0x20);
              uVar1 = UnityEngine.Mathf::Min(0,*(undefined4 *)(iVar4 + 0x30),(int)uVar13,0);
              *(undefined4 *)(iVar4 + 0x30) = uVar1;
              uVar1 = UnityEngine.Mathf::Max
                                (0,*(undefined4 *)(iVar4 + 0x34),
                                 *(undefined4 *)((int)register0x00000054 + -0x5c),0);
              *(undefined4 *)(iVar4 + 0x34) = uVar1;
              iVar2 = *(int *)(iVar4 + 0x10);
              uVar1 = extraout_s0_08;
              if (iVar2 != 0) {
                uVar1 = *(undefined4 *)(iVar4 + 0x30);
                param_2 = *(float *)(iVar4 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x130) = *(undefined4 *)(iVar4 + 0x38);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                uVar1 = UnityEngine.Camera::ViewportToWorldPoint
                                  ((undefined1 *)((int)register0x00000054 + -0x110),iVar2,uVar1);
                if (param_2 != 0.0) {
                  *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                  uVar1 = UnityEngine.Transform::set_position
                                    (param_2,*(undefined4 *)((int)register0x00000054 + -0x110),
                                     *(undefined4 *)((int)register0x00000054 + -0x10c),
                                     *(undefined4 *)((int)register0x00000054 + -0x108));
                  if (*(int *)(iVar4 + 0x24) != 0) {
                    pdVar6 = (double *)(iVar4 + 0x30);
                    UnityEngine.Transform::get_localPosition
                              ((undefined1 *)((int)register0x00000054 + -0x11c),
                               *(int *)(iVar4 + 0x24),0);
                    dVar14 = *(double *)((int)register0x00000054 + -0x11c);
                    *(undefined4 *)(iVar4 + 0x38) =
                         *(undefined4 *)((int)register0x00000054 + -0x114);
                    *pdVar6 = dVar14;
                    fVar7 = *(float *)pdVar6;
                    dVar14 = (double)CONCAT44(fVar11,fVar7);
                    dVar15 = (double)func_0x00e0c234(SUB84((double)fVar7,0),
                                                     (int)((ulonglong)(double)fVar7 >> 0x20),
                                                     (undefined1 *)((int)register0x00000054 + -0x58)
                                                    );
                    if (0.0 <= fVar7) {
                      if (dVar15 == 0.5) {
                        dVar14 = *(double *)((int)register0x00000054 + -0x58);
                        func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
                        uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar14),
                                                0x3f8000003f800000,2);
                        uVar1 = (undefined4)uVar13;
                      }
                      else {
                        uVar13 = FloatVectorAdd(dVar14,0x3f0000003f000000,2);
                        uVar1 = func_0x00e0c228((int)uVar13);
                      }
                    }
                    else if (dVar15 == -0.5) {
                      dVar14 = *(double *)((int)register0x00000054 + -0x58);
                      func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
                      uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_03,(float)dVar14),
                                              0xbf800000bf800000,2);
                      uVar1 = (undefined4)uVar13;
                    }
                    else {
                      uVar13 = FloatVectorAdd(dVar14,0xbf000000bf000000,2);
                      uVar1 = func_0x00e0c22c((int)uVar13);
                    }
                    *(undefined4 *)(iVar4 + 0x30) = uVar1;
                    fVar11 = *(float *)(iVar4 + 0x34);
                    unaff_d8 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),fVar11);
                    dVar14 = (double)func_0x00e0c234(uVar1,SUB84((double)fVar11,0),
                                                     (int)((ulonglong)(double)fVar11 >> 0x20),
                                                     (undefined1 *)((int)register0x00000054 + -0x58)
                                                    );
                    if (0.0 <= fVar11) {
                      if (dVar14 == 0.5) {
                        unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                        func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                        uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)unaff_d8),
                                                0x3f8000003f800000,2);
                        uVar1 = (undefined4)uVar13;
                      }
                      else {
                        uVar13 = FloatVectorAdd(unaff_d8,0x3f0000003f000000,2);
                        uVar1 = func_0x00e0c228((int)uVar13);
                      }
                    }
                    else if (dVar14 == -0.5) {
                      unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                      func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                      uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)unaff_d8),
                                              0xbf800000bf800000,2);
                      uVar1 = (undefined4)uVar13;
                    }
                    else {
                      uVar13 = FloatVectorAdd(unaff_d8,0xbf000000bf000000,2);
                      uVar1 = func_0x00e0c22c((int)uVar13);
                    }
                    *(undefined4 *)(iVar4 + 0x34) = uVar1;
                    iVar2 = *(int *)(iVar4 + 0x24);
                    if (iVar2 != 0) {
                      uVar5 = *(undefined4 *)(iVar4 + 0x30);
                      uVar3 = *(undefined4 *)(iVar4 + 0x38);
                      *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                      uVar1 = UnityEngine.Transform::set_localPosition(iVar2,uVar5,uVar1,uVar3);
                      return uVar1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x00e899f0(uVar1);
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0x5f0b7;
    *(undefined1 **)((int)register0x00000054 + -0x138) =
         (undefined1 *)((int)register0x00000054 + -8);
    *(float *)((int)register0x00000054 + -0x13c) = param_2;
    *(int *)((int)register0x00000054 + -0x140) = (int)pdVar6;
    if (cRam0141c3a0 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127ccfc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0xc0);
      *(int *)PTR_DAT_0127ccfc = iVar2;
      cRam0141c3a0 = '\x01';
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,**(undefined4 **)(iVar2 + 0x50),0,0);
    if (iVar2 != 1) {
      return extraout_s0_09;
    }
    if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
      iVar4 = func_0x00e899f0();
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      *(undefined4 *)((int)register0x00000054 + -0x144) = 0x5f12f;
      *(undefined1 **)((int)register0x00000054 + -0x148) =
           (undefined1 *)((int)register0x00000054 + -0x138);
      *(undefined4 *)((int)register0x00000054 + -0x14c) = 0x141c3a0;
      *(float *)((int)register0x00000054 + -0x150) = extraout_r1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*pcRam014249f4)(iVar4);
      return uVar1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x140);
    unaff_r5 = *(float *)((int)register0x00000054 + -0x13c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x138);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x134);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
    param_1 = **(int **)(*(int *)PTR_DAT_0127ccfc + 0x50);
    param_2 = extraout_r1;
    unaff_r10 = iVar4;
  } while( true );
}



// void UITooltip__ShowText (Il2CppObject* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x5b0b8

undefined4 UITooltip::ShowText(undefined4 param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float extraout_r1;
  double *unaff_r4;
  int iVar5;
  float unaff_r5;
  float fVar6;
  int unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  float fVar7;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  longlong lVar8;
  uint extraout_s3;
  undefined8 uVar9;
  undefined8 uVar10;
  double unaff_d8;
  undefined4 uVar11;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(float *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = (int)unaff_r4;
    if (cRam0141c3a0 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127ccfc;
    }
    else {
      iVar3 = func_0x00e8e7f8(0xc0);
      *(int *)PTR_DAT_0127ccfc = iVar3;
      cRam0141c3a0 = '\x01';
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,**(undefined4 **)(iVar3 + 0x50),0,0);
    if (iVar3 != 1) {
      return extraout_s0_09;
    }
    iVar3 = **(int **)(*(int *)PTR_DAT_0127ccfc + 0x50);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      *(undefined4 *)((int)register0x00000054 + -0x14) = 0x5f12f;
      *(undefined1 **)((int)register0x00000054 + -0x18) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x141c3a0;
      *(float *)((int)register0x00000054 + -0x20) = param_2;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*pcRam014249f4)(iVar3);
      return uVar1;
    }
    iVar5 = *(int *)((int)register0x00000054 + -0x10);
    fVar6 = *(float *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(float *)((int)register0x00000054 + -0x10) = fVar6;
    *(int *)((int)register0x00000054 + -0x14) = iVar5;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    unaff_r4 = (double *)((int)register0x00000054 + -0x50);
    *unaff_r4 = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d12;
    if (cRam0141c39c == '\0') {
      unaff_r4 = (double *)0x1;
      uVar1 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      uVar1 = func_0x00e8e7f8(0x3b);
      cRam0141c39c = '\x01';
      *(undefined4 *)PTR_DAT_0127c758 = uVar1;
    }
    unaff_r6 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x14),0,0);
    uVar1 = extraout_s0;
    if (iVar5 != 1) {
LAB_0005eaa2:
      *(undefined4 *)(iVar3 + 0x28) = 0;
      return uVar1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::IsNullOrEmpty(0,param_2,0);
    uVar1 = extraout_s0_00;
    if (iVar5 != 0) goto LAB_0005eaa2;
    *(undefined4 *)(iVar3 + 0x28) = 0x3f800000;
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x14),0,0);
    unaff_r5 = param_2;
    if (iVar5 == 1) {
      uVar1 = extraout_s0_01;
      if (*(int *)(iVar3 + 0x14) != 0) {
        UILabel::set_text(*(int *)(iVar3 + 0x14),param_2);
        goto LAB_0005eae6;
      }
    }
    else {
LAB_0005eae6:
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::get_mousePosition((undefined1 *)((int)register0x00000054 + -0x6c),0,0);
      uVar12 = *(undefined8 *)((int)register0x00000054 + -0x6c);
      *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)((int)register0x00000054 + -100);
      *(undefined8 *)(iVar3 + 0x30) = uVar12;
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x18),0,0);
      if (iVar5 == 1) {
        uVar1 = extraout_s0_02;
        if (*(int *)(iVar3 + 0x18) != 0) {
          unaff_r8 = UnityEngine.Component::get_transform(*(int *)(iVar3 + 0x18),0);
          uVar1 = extraout_s0_03;
          if (*(int *)(iVar3 + 0x14) != 0) {
            unaff_r6 = UnityEngine.Component::get_transform(*(int *)(iVar3 + 0x14),0);
            uVar1 = extraout_s0_04;
            if (unaff_r6 != 0) {
              param_2 = 0.0;
              UnityEngine.Transform::get_localPosition
                        ((undefined1 *)((int)register0x00000054 + -0x78),unaff_r6,0);
              uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
              unaff_d9 = CONCAT44(uVar4,*(undefined4 *)((int)register0x00000054 + -0x78));
              unaff_d8 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                          *(undefined4 *)((int)register0x00000054 + -0x74));
              uVar1 = UnityEngine.Transform::get_localScale
                                ((undefined1 *)((int)register0x00000054 + -0x84),unaff_r6,0);
              unaff_r5 = param_2;
              if (*(int *)(iVar3 + 0x14) != 0) {
                uVar1 = *(undefined4 *)((int)register0x00000054 + -0x84);
                uVar2 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                unaff_d11 = CONCAT44(uVar2,*(undefined4 *)((int)register0x00000054 + -0x80));
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xc);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                          ((undefined1 *)((int)register0x00000054 + -0x8c),
                           *(undefined4 *)((int)register0x00000054 + -0x58));
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UnityEngine.Vector2::op_Implicit
                          ((undefined1 *)((int)register0x00000054 + -0x98),0,
                           *(undefined4 *)((int)register0x00000054 + -0x8c),
                           *(undefined4 *)((int)register0x00000054 + -0x88));
                uVar12 = *(undefined8 *)((int)register0x00000054 + -0x98);
                *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)((int)register0x00000054 + -0x90);
                *(undefined8 *)(iVar3 + 0x3c) = uVar12;
                unaff_d10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar1),
                                            CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x3c)),2,
                                            0x20);
                *(int *)(iVar3 + 0x3c) = (int)unaff_d10;
                uVar12 = FloatVectorMult(unaff_d11,
                                         CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x40)),2,0x20)
                ;
                uVar1 = (undefined4)uVar12;
                *(undefined4 *)(iVar3 + 0x40) = uVar1;
                if (*(int *)(iVar3 + 0x18) != 0) {
                  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                  uVar1 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                    ((undefined1 *)((int)register0x00000054 + -0xa8),
                                     *(undefined4 *)((int)register0x00000054 + -0x58));
                  if (*(int *)(iVar3 + 0x18) != 0) {
                    unaff_d11 = CONCAT44(uVar2,*(undefined4 *)((int)register0x00000054 + -0xa8));
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                    uVar1 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                      ((undefined1 *)((int)register0x00000054 + -0xb8),
                                       *(undefined4 *)((int)register0x00000054 + -0x58));
                    if (*(int *)(iVar3 + 0x18) != 0) {
                      unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                           *(undefined4 *)((int)register0x00000054 + -0xb0));
                      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -200),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
                      uVar15 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                      uVar12 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1_00,
                                                                *(undefined4 *)
                                                                 ((int)register0x00000054 + -200)),2
                                              ,0x20);
                      uVar12 = FloatVectorAdd(uVar12,uVar12,2);
                      uVar12 = FloatVectorAdd(uVar15,uVar12,2);
                      uVar12 = FloatVectorAdd(unaff_d10,uVar12,2);
                      uVar1 = (undefined4)uVar12;
                      *(undefined4 *)(iVar3 + 0x3c) = uVar1;
                      if (*(int *)(iVar3 + 0x18) != 0) {
                        unaff_d9 = CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x40));
                        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                        uVar1 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                          ((undefined1 *)((int)register0x00000054 + -0xd8),
                                           *(undefined4 *)((int)register0x00000054 + -0x58));
                        if (*(int *)(iVar3 + 0x18) != 0) {
                          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                               *(undefined4 *)((int)register0x00000054 + -0xd4));
                          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                          uVar1 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                            ((undefined1 *)((int)register0x00000054 + -0xe8),
                                             *(undefined4 *)((int)register0x00000054 + -0x58));
                          if (*(int *)(iVar3 + 0x18) != 0) {
                            unaff_d11 = CONCAT44(uVar2,*(undefined4 *)
                                                        ((int)register0x00000054 + -0xdc));
                            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                      ((undefined1 *)((int)register0x00000054 + -0xf8),
                                       *(undefined4 *)((int)register0x00000054 + -0x58));
                            uVar12 = FloatVectorNeg(unaff_d8,2,2);
                            uVar15 = FloatVectorAdd(unaff_d10,unaff_d11,2);
                            uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1_01,
                                                                    *(undefined4 *)
                                                                     ((int)register0x00000054 +
                                                                     -0xf4)),2,0x20);
                            uVar12 = FloatVectorAdd(uVar12,uVar12,2);
                            uVar12 = FloatVectorAdd(uVar15,uVar12,2);
                            uVar12 = FloatVectorAdd(unaff_d9,uVar12,2);
                            uVar1 = (undefined4)uVar12;
                            *(undefined4 *)(iVar3 + 0x40) = uVar1;
                            *(undefined4 *)(iVar3 + 0x44) = 0x3f800000;
                            if (unaff_r8 != 0) {
                              uVar4 = *(undefined4 *)(iVar3 + 0x3c);
                              *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                              UnityEngine.Transform::set_localScale(unaff_r8,uVar4,uVar1,0x3f800000)
                              ;
                              goto LAB_0005ed00;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0005ed00:
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
        uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        fVar6 = *(float *)(iVar3 + 0x30);
        uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        if (iVar5 != 1) {
          uVar11 = *(undefined4 *)(iVar3 + 0x3c);
          uVar2 = UnityEngine.Screen::get_width(0,0);
          uVar12 = FloatVectorAdd(CONCAT44(uVar1,fVar6),CONCAT44(uVar4,uVar11),2);
          lVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
          if ((float)lVar8 < (float)uVar12) {
            uVar4 = UnityEngine.Screen::get_width(0,0);
            lVar8 = (ulonglong)extraout_s3 << 0x20;
            uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1_04,*(undefined4 *)(iVar3 + 0x3c)),2,
                                    0x20);
            *(int *)(iVar3 + 0x30) = (int)uVar12;
          }
          uVar12 = FloatVectorSub(CONCAT44((int)((ulonglong)lVar8 >> 0x20),
                                           *(undefined4 *)(iVar3 + 0x34)),
                                  CONCAT44((int)((ulonglong)uVar12 >> 0x20),
                                           *(undefined4 *)(iVar3 + 0x40)),2,0x20);
          if ((float)uVar12 < 0.0) {
            *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar3 + 0x40);
          }
          uVar2 = *(undefined4 *)(iVar3 + 0x30);
          uVar4 = UnityEngine.Screen::get_width(0,0);
          uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(CONCAT44(uVar1,uVar2),uVar12,2,0x20);
          *(int *)(iVar3 + 0x30) = (int)uVar12;
          uVar2 = *(undefined4 *)(iVar3 + 0x34);
          uVar4 = UnityEngine.Screen::get_height((int)uVar12,0,0);
          uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(CONCAT44(uVar1,uVar2),uVar12,2,0x20);
          *(int *)(iVar3 + 0x34) = (int)uVar12;
          return (int)uVar12;
        }
        uVar2 = UnityEngine.Screen::get_width(0,0);
        uVar12 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar2 = UnityEngine.Mathf::Clamp01(0,fVar6 / (float)uVar12,0);
        *(undefined4 *)(iVar3 + 0x30) = uVar2;
        fVar6 = *(float *)(iVar3 + 0x34);
        unaff_d8 = (double)CONCAT44(uVar1,fVar6);
        uVar1 = UnityEngine.Screen::get_height(0,0);
        uVar12 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar1 = UnityEngine.Mathf::Clamp01(0,fVar6 / (float)uVar12,0);
        *(undefined4 *)(iVar3 + 0x34) = uVar1;
        unaff_r5 = param_2;
        uVar1 = extraout_s0_05;
        if (*(int *)(iVar3 + 0x10) != 0) {
          fVar6 = (float)UnityEngine.Camera::get_orthographicSize(*(int *)(iVar3 + 0x10),0);
          unaff_r5 = fVar6;
          uVar1 = extraout_s0_06;
          if (*(int *)(iVar3 + 0x24) != 0) {
            iVar5 = UnityEngine.Transform::get_parent(*(int *)(iVar3 + 0x24),0);
            uVar1 = extraout_s0_07;
            if (iVar5 != 0) {
              unaff_r11 = 0;
              UnityEngine.Transform::get_lossyScale
                        ((undefined1 *)((int)register0x00000054 + -0x104),iVar5,0);
              fVar7 = *(float *)((int)register0x00000054 + -0x100);
              uVar1 = UnityEngine.Screen::get_height(0,0);
              uVar12 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
              unaff_d9 = CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x3c));
              uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
              unaff_d8 = (double)CONCAT44(fVar6,(float)uVar12 / (fVar6 / fVar7));
              unaff_r5 = (float)UnityEngine.Screen::get_width(0,0);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar3 + 0x40)
                                  );
              uVar1 = UnityEngine.Screen::get_height(0,0);
              uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              uVar15 = FloatVectorMult(unaff_d8,unaff_d9,2,0x20);
              uVar9 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
              uVar10 = FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
              UnityEngine.Vector2::_ctor
                        ((undefined1 *)((int)register0x00000054 + -0x60),
                         (float)uVar15 / (float)uVar12,(float)uVar10 / (float)uVar9,0);
              uVar12 = FloatVectorSub(0x3f8000003f800000,
                                      CONCAT44(extraout_s1_02,
                                               *(undefined4 *)((int)register0x00000054 + -0x60)),2,
                                      0x20);
              uVar1 = UnityEngine.Mathf::Min(0,*(undefined4 *)(iVar3 + 0x30),(int)uVar12,0);
              *(undefined4 *)(iVar3 + 0x30) = uVar1;
              uVar1 = UnityEngine.Mathf::Max
                                (0,*(undefined4 *)(iVar3 + 0x34),
                                 *(undefined4 *)((int)register0x00000054 + -0x5c),0);
              *(undefined4 *)(iVar3 + 0x34) = uVar1;
              iVar5 = *(int *)(iVar3 + 0x10);
              uVar1 = extraout_s0_08;
              if (iVar5 != 0) {
                uVar1 = *(undefined4 *)(iVar3 + 0x30);
                unaff_r5 = *(float *)(iVar3 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x130) = *(undefined4 *)(iVar3 + 0x38);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                uVar1 = UnityEngine.Camera::ViewportToWorldPoint
                                  ((undefined1 *)((int)register0x00000054 + -0x110),iVar5,uVar1);
                if (unaff_r5 != 0.0) {
                  *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                  uVar1 = UnityEngine.Transform::set_position
                                    (unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x110),
                                     *(undefined4 *)((int)register0x00000054 + -0x10c),
                                     *(undefined4 *)((int)register0x00000054 + -0x108));
                  if (*(int *)(iVar3 + 0x24) != 0) {
                    unaff_r4 = (double *)(iVar3 + 0x30);
                    UnityEngine.Transform::get_localPosition
                              ((undefined1 *)((int)register0x00000054 + -0x11c),
                               *(int *)(iVar3 + 0x24),0);
                    dVar13 = *(double *)((int)register0x00000054 + -0x11c);
                    *(undefined4 *)(iVar3 + 0x38) =
                         *(undefined4 *)((int)register0x00000054 + -0x114);
                    *unaff_r4 = dVar13;
                    fVar7 = *(float *)unaff_r4;
                    dVar13 = (double)CONCAT44(fVar6,fVar7);
                    dVar14 = (double)func_0x00e0c234(SUB84((double)fVar7,0),
                                                     (int)((ulonglong)(double)fVar7 >> 0x20),
                                                     (undefined1 *)((int)register0x00000054 + -0x58)
                                                    );
                    if (0.0 <= fVar7) {
                      if (dVar14 == 0.5) {
                        dVar13 = *(double *)((int)register0x00000054 + -0x58);
                        func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
                        uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar13),
                                                0x3f8000003f800000,2);
                        uVar1 = (undefined4)uVar12;
                      }
                      else {
                        uVar12 = FloatVectorAdd(dVar13,0x3f0000003f000000,2);
                        uVar1 = func_0x00e0c228((int)uVar12);
                      }
                    }
                    else if (dVar14 == -0.5) {
                      dVar13 = *(double *)((int)register0x00000054 + -0x58);
                      func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
                      uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_03,(float)dVar13),
                                              0xbf800000bf800000,2);
                      uVar1 = (undefined4)uVar12;
                    }
                    else {
                      uVar12 = FloatVectorAdd(dVar13,0xbf000000bf000000,2);
                      uVar1 = func_0x00e0c22c((int)uVar12);
                    }
                    *(undefined4 *)(iVar3 + 0x30) = uVar1;
                    fVar6 = *(float *)(iVar3 + 0x34);
                    unaff_d8 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),fVar6);
                    dVar13 = (double)func_0x00e0c234(uVar1,SUB84((double)fVar6,0),
                                                     (int)((ulonglong)(double)fVar6 >> 0x20),
                                                     (undefined1 *)((int)register0x00000054 + -0x58)
                                                    );
                    if (0.0 <= fVar6) {
                      if (dVar13 == 0.5) {
                        unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                        func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                        uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)unaff_d8),
                                                0x3f8000003f800000,2);
                        uVar1 = (undefined4)uVar12;
                      }
                      else {
                        uVar12 = FloatVectorAdd(unaff_d8,0x3f0000003f000000,2);
                        uVar1 = func_0x00e0c228((int)uVar12);
                      }
                    }
                    else if (dVar13 == -0.5) {
                      unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                      func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                      uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)unaff_d8),
                                              0xbf800000bf800000,2);
                      uVar1 = (undefined4)uVar12;
                    }
                    else {
                      uVar12 = FloatVectorAdd(unaff_d8,0xbf000000bf000000,2);
                      uVar1 = func_0x00e0c22c((int)uVar12);
                    }
                    *(undefined4 *)(iVar3 + 0x34) = uVar1;
                    iVar5 = *(int *)(iVar3 + 0x24);
                    if (iVar5 != 0) {
                      uVar4 = *(undefined4 *)(iVar3 + 0x30);
                      uVar2 = *(undefined4 *)(iVar3 + 0x38);
                      *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                      uVar1 = UnityEngine.Transform::set_localPosition(iVar5,uVar4,uVar1,uVar2);
                      return uVar1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x5f0b7;
    func_0x00e899f0(uVar1);
    param_2 = extraout_r1;
    unaff_r10 = iVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
  } while( true );
}



